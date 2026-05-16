#include <gtest/gtest.h>
#include "task4.h"
#include "task5.h"
#include "task6.h"
#include "task7.h"
#include "task8.h"


//--------------- task four ------------//

TEST(Task4_MinTimeDiff, basic_case){
    EXPECT_EQ(minTimeDifference({"01:00", "02:00", "05:00"}), 60);
}

TEST(Task4_MinTimeDiff, wraparound_midnight) {
    EXPECT_EQ(minTimeDifference({"23:50", "00:10"}), 20);
}

TEST(Task4_MinTimeDiff, same_time){
    EXPECT_EQ(minTimeDifference({"12:00", "12:00"}), 0);
}

//---------------- task five ----------------//

TEST(Task5_canReach, reachable_simple){
    EXPECT_TRUE(canReach(1,1)); // (1,1) is already there so it is always true
}

TEST(Task5_canReach, reachable_complex) {
    EXPECT_TRUE(canReach(3, 5));
}

TEST(Task5_canReach, not_reachable) {
    EXPECT_FALSE(canReach(3,3));
}

//---------------- task sex -----------------//

TEST(Task6_calculate, simple_addition) {
    EXPECT_EQ(calculate("1 + 2"), 3);
}

TEST(Task6_calculate, with_brackets) {
    EXPECT_EQ(calculate("1 + (4 + 5) -2"), 8);
}

TEST(Task6_calculate, unary_minus) {
    EXPECT_EQ(calculate("-(3 + 2)"), -5);
}

//--------------- task seven -----------------//

TEST(Task7_findIntegers, small_rang) {
    EXPECT_EQ(findIntegers(5), 5);
}

TEST(Task7_findIntegers, include_invalid) {
    EXPECT_EQ(findIntegers(7), 5);
}

TEST(Task7_findIntegers, zero){
    EXPECT_EQ(findIntegers(0), 1);
}

//---------------- task eight --------------//


// helper to check if result contains a point
bool containsPoint(const std::vector<std::vector<int>>& hull,
                   const std::vector<int>& point) {
    for (const auto& p : hull)
        if (p == point) return true;
    return false;
}

// ─── Task 8: Fence Around Tomato Bushes ────────────────────────────

TEST(Task8_OuterTrees, basic_hull) {
    std::vector<std::vector<int>> trees = {
        {1,1},{2,2},{2,0},{2,4},{3,3},{4,2}
    };
    auto result = outerTrees(trees);
    // corner points must be on hull
    EXPECT_TRUE(containsPoint(result, {1,1}));
    EXPECT_TRUE(containsPoint(result, {2,0}));
    EXPECT_TRUE(containsPoint(result, {4,2}));
}

TEST(Task8_OuterTrees, all_on_hull) {
    // triangle → all 3 points on hull
    std::vector<std::vector<int>> trees = {
        {0,0},{4,0},{2,4}
    };
    auto result = outerTrees(trees);
    EXPECT_EQ(result.size(), 3);
}

TEST(Task8_OuterTrees, point_inside_not_returned) {
    // center point (2,2) is inside the hull
    std::vector<std::vector<int>> trees = {
        {0,0},{4,0},{4,4},{0,4},{2,2}
    };
    auto result = outerTrees(trees);
    EXPECT_FALSE(containsPoint(result, {2,2}));
}