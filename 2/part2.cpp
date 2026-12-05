#include <iostream>
#include <fstream>
#include <queue>

int main() {
    std::fstream file("input.txt");
    std::string chunk = "roygbv";
    std::priority_queue<int> maxHeap;

    char c;
    while(file.get(c)) {
        switch(c) {
            case 'r':
                maxHeap.push(6);
                break;
            case 'v':
                maxHeap.push(5);
                break;
            case 'b':
                maxHeap.push(4);
                break;
            case 'g':
                maxHeap.push(3);
                break;
            case 'y':
                maxHeap.push(2);
                break;
            case 'o':
                maxHeap.push(1);
                break;
        }
    }

    int total = 0;
    int last = maxHeap.top();
    int size = maxHeap.size();

    for (int i = 0; i < size; i++) {
        int curr = maxHeap.top();
        if (curr != last) {
            total += 6 - (last - curr);
            last = curr;
        }
        else {
            total += 6;
        }
        maxHeap.pop();
    }

    std::cout << total << std::endl;
}