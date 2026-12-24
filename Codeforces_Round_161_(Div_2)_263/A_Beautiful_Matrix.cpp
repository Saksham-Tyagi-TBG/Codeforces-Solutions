#include <iostream>
#include <vector>

int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(nullptr);

    std::vector<std::vector<int>> grid(5, std::vector<int>(5));

    int a1, a2;
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 5; ++j) {
            std::cin >> grid[i][j];
            if (grid[i][j] == 1) {
                a1 = i;
                a2 = j;
            }
        }
    }

    // finding number of steps to (2,2) from (a1, a2);
    std::cout << abs(a1 - 2) + abs(a2 - 2);
}