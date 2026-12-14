#include <iostream>
#include <vector>
#include <string>

int part1(const std::vector<std::string>& grid);
int part2(const std::vector<std::string>& grid);

int main()
{
    std::vector<std::string> grid;
    std::string line;

    while(std::cin >> line)
    {
        grid.push_back(line);
    }

    int ans1 = part1(grid);
    int ans2 = part2(grid);
    std::cout << "There are " << ans1 << " squares." << std::endl;
    std::cout << "There are " << ans2 << " rotated squares." << std::endl;
    return 0;
}

int part1(const std::vector<std::string>& grid)
{
    int numSquares = 0;
    for(int x = 0; x < grid.size(); x++)
    {
        for(int y = 0; y < grid.size(); y++)
        {
            if(grid[x][y] != '#')
            {
                continue;
            }

            for(int side = 1; x + side < grid.size() && y + side < grid[0].size(); side++)
            {
                if(grid[x + side][y + side] != '#')
                {
                    continue;
                }

                if(grid[x + side][y] == '#' && grid[x][y + side] == '#')
                {
                    numSquares++;
                }
            }
        }
    }
    return numSquares;
}

int part2(const std::vector<std::string>& grid)
{
    int numSquares = 0;
    std::vector<std::pair<int,int>> trees;
    for(int x = 0; x < grid.size(); x++)
    {
        for(int y = 0; y < grid.size(); y++)
        {
            if(grid[x][y] == '#')
            {
                trees.push_back({x, y});
            }
        }
    }

    for(int i = 0; i < trees.size(); i++)
    {
        for(int j = i + 1; j < trees.size(); j++)
        {
            int x1 = trees[i].first;
            int y1 = trees[i].second;

            int x2 = trees[j].first;
            int y2 = trees[j].second;

            int dx = x2 - x1;
            int dy = y2 - y1;

            int x3 = x1 + x2 + dy;
            int y3 = y1 + y2 - dx;

            int x4 = x1 + x2 - dy;
            int y4 = y1 + y2 + dx;

            if(x3 % 2 != 0 || y3 % 2 != 0 || x4 % 2 != 0 || y4 % 2 != 0)
            {
                continue;
            }

            x3 /= 2;
            y3 /= 2;
            x4 /= 2;
            y4 /= 2;

            if(x3 < 0 || x3 >= grid.size() || 
               y3 < 0 || y3 >= grid.size() || 
               x4 < 0 || x4 >= grid.size() || 
               y4 < 0 || y4 >= grid.size())
            {
                continue;
            }

            if(grid[x3][y3] == '#' && grid[x4][y4] == '#')
            {
                numSquares++;
            }

        }
    }

    return numSquares / 2;
}