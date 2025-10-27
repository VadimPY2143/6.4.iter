#define UNIT_TESTING
#include "main.cpp"
#include <gtest/gtest.h>

TEST(ArrayTests, CountLessThanC_Works) {
    double arr[] = {1.5, -2.0, 3.1, 7.0, 4.5};
    int n = 5;
    double C = 4.0;

    EXPECT_EQ(countLessThanC(arr, n, C), 3); // -2.0, 1.5, 3.1 < 4
}

TEST(ArrayTests, SumAfterLastNegative_Works) {
    double arr[] = {2.1, -3.4, 5.7, -1.0, 4.3, 2.9};
    int n = 6;
    // останній від’ємний при i=3 → елементи 4.3, 2.9 → int(4.3)+int(2.9)=6
    EXPECT_EQ(sumAfterLastNegative(arr, n), 6);
}

TEST(ArrayTests, TransformArray_Works) {
    double arr[] = {10.0, 8.0, 7.9, -2.3, 4.8, -1.0};
    int n = 6;
    transformArray(arr, n);
    // max=10, 20% від max = 2 → елементи <=2 різниці: 10.0, 8.0, 7.9
    EXPECT_DOUBLE_EQ(arr[0], 10.0);
    EXPECT_DOUBLE_EQ(arr[1], 8.0);
    EXPECT_DOUBLE_EQ(arr[2], 7.9);
}

TEST(ArrayTests, CombinedCheck) {
    double arr[] = {-2.3, 4.8, 10, -1, 8, 7.9};
    int n = 6;
    double C = 5.0;

    EXPECT_EQ(countLessThanC(arr, n, C), 3);  // -2.3, 4.8, -1
    EXPECT_EQ(sumAfterLastNegative(arr, n), 15); // 8+7 = 15
}
