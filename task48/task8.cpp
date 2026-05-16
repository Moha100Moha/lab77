#include "task8.h"
#include <algorithm>

// cross product of vectors OA and OB
// O is origin point, A and B are other points
int cross(const std::vector<int>& O,
          const std::vector<int>& A,
          const std::vector<int>& B) {
    return (A[0] - O[0]) * (B[1] - O[1])
         - (A[1] - O[1]) * (B[0] - O[0]);
}

std::vector<std::vector<int>> outerTrees(
    std::vector<std::vector<int>>& trees
) {
    int n = trees.size();

    // edge cases
    if (n <= 3) return trees;

    // Step 1: sort points
    // first by x, then by y if x is equal
    std::sort(trees.begin(), trees.end(),
        [](const std::vector<int>& a,
           const std::vector<int>& b) {
            return a[0] < b[0] ||
                   (a[0] == b[0] && a[1] < b[1]);
        }
    );

    std::vector<std::vector<int>> hull;

    // Step 2: build lower hull (left to right)
    for (int i = 0; i < n; i++) {
        // remove points that make clockwise turn
        while (hull.size() >= 2 &&
               cross(hull[hull.size()-2],
                     hull[hull.size()-1],
                     trees[i]) < 0) {
            hull.pop_back();
        }
        hull.push_back(trees[i]);
    }

    // Step 3: build upper hull (right to left)
    for (int i = n - 2; i >= 0; i--) {
        while (hull.size() >= 2 &&
               cross(hull[hull.size()-2],
                     hull[hull.size()-1],
                     trees[i]) < 0) {
            hull.pop_back();
        }
        hull.push_back(trees[i]);
    }

    // Step 4: remove duplicates
    std::sort(hull.begin(), hull.end());
    hull.erase(std::unique(hull.begin(), hull.end()),
               hull.end());

    return hull;
}