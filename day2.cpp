#include <iostream>
#include <string>
#include <algorithm>

int main()
{
    std::string path;
    std::cin >> path; 
    std::string colors = "roygbv";
    int current = 0;
    int total = 0;

    std::string optimal = "rvbgyo"; //Part 2: optimal is just reversed except start from r

    //Part 2
    sort(path.begin(), path.end(),
        [&](char a, char b)
        {
            return optimal.find(a) < optimal.find(b);
        }
    );

    //Part One originally placed the cin >> path here in a while loop
    for(char c : path)
    {
        int target = colors.find(c);

        int distance = (target - current + 6) % 6;
        if (distance == 0)
        {
            distance = 6;
        }
        total += distance;
        
        current = target;
    }

    std::cout << "Total distance traveled was " << total << std::endl;
    return 0;
}