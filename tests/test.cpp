#include <gtest/gtest.h>

extern "C" {
    #define TESTING
    int add(int a, int b);
}

TEST(BasicTest, AddWorks) {
    EXPECT_EQ(add(2, 3), 5);
}
