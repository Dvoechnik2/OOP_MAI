#include <gtest/gtest.h>
#include "../src/functions.h"

TEST(CalcOnesTest, From1to8) {
    ASSERT_EQ(calc(1, 8), 13);
}

TEST(CalcOnesTest, From0to0) {
    ASSERT_EQ(calc(0, 0), 0);
}

TEST(CalcOnesTest, From1to1) {
    ASSERT_EQ(calc(1, 1), 1);
}

TEST(CalcOnesTest, From1023to1024) {
    ASSERT_EQ(calc(1023, 1024), 11);
};

TEST(CalcOnesTest, From5to10) {
    ASSERT_EQ(calc(5, 10), 12);
}

TEST(CalcOnesTest, From15to15) {
    ASSERT_EQ(calc(15, 15), 4);
}

TEST(CalcOnesTest, From1to16) {
    ASSERT_EQ(calc(1, 16), 33);
}

TEST(CalcOnesTest, From6to13) {
    ASSERT_EQ(calc(6, 13), 18);
}

TEST(CalcOnesTest, From14to16) {
    ASSERT_EQ(calc(14, 16), 8);
}

TEST(CalcOnesTest, From2to7) {
    ASSERT_EQ(calc(2, 7), 11);
}

//
// Created by dvoechnik on 24.09.2025.
//
