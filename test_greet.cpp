#include <gtest/gtest.h>
#include "greet.h"

TEST(GreetTest, ReturnsMessage) {
    EXPECT_EQ(greet(), "Hello Make !");
}