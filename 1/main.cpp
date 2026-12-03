#include <iostream>
#include <fstream>
#include <map>

struct CompareSecond {
    bool operator()(const std::pair<int, int>& a, const std::pair<int, int>& b) const {
        return a.second < b.second;
    }
};

int main() {
    std::fstream file("input.txt");
    std::map<int, int> map;

    int number;
    while(file >> number) {
        if (map.find(number) != map.end()) 
            map[number] = map[number]+1;
        else 
            map[number] = 1;
    }

    std::vector<std::pair<int, int>> list(map.begin(), map.end());
    
    std::priority_queue<
        std::pair<int, int>,
        std::vector<std::pair<int, int>>,
        CompareSecond
    > heap(list.begin(), list.end());

    int sol = 1;
    for (int i = 0; i < 3; i++) {
        sol *= heap.top().first;
        heap.pop();
    }
    
    std::cout << sol << std::endl;
}