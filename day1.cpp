#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
#include <utility>

int main()
{
    int num;
    std::unordered_map<int,int> freq;

    while(std::cin >> num)
    {
        freq[num]++;
    }

    std::vector<std::pair<int,int>> counts(freq.begin(), freq.end());

    sort(
        counts.begin(), 
        counts.end(), 
        [](const auto& a, const auto& b) 
        {
            return a.second > b.second;
        }
    );

    std::cout << "Top 3 numbers are " 
              << counts[0].first << ", "
              << counts[1].first << ", and " 
              << counts[2].first << std::endl;

    std::cout << "Their multiplied value is "
             << counts[0].first * counts[1].first * counts[2].first
             << std::endl;

    std::cout << "Bottom 3 numbers are " 
              << counts[counts.size() - 1].first << ", "
              << counts[counts.size() - 2].first << ", and " 
              << counts[counts.size() - 3].first << std::endl;

    std::cout << "Their multiplied value is "
             << counts[counts.size() - 1].first * 
                counts[counts.size() - 2].first * 
                counts[counts.size() - 3].first
             << std::endl;
             
    return 0;
}