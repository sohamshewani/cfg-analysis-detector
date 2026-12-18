// test/test_report_generator.cpp

#include <iostream>
#include "report_generator.h"
#include <gtest/gtest.h>

TEST(ReportGeneratorTest, Basic) {
    cfg_analysis::AnalysisResult result;
    cfg_analysis::report_generator::generateReport(result);
}
