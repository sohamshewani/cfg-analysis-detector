// test/test_memory_tracker.cpp

#include <iostream>
#include "memory_tracker.h"
#include <gtest/gtest.h>

TEST(MemoryTrackerTest, Basic) {
    cfg_analysis::MemoryTracker tracker;
    tracker.trackAllocation("0x12345", 10);
    tracker.trackDeallocation("0x12345", 20);
}
