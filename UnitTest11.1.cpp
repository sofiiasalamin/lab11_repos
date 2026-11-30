#include "pch.h"
#include "CppUnitTest.h"
#include "../11.1С++/11.1.cpp"
#include <fstream>
#include <cstdio>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest111
{
    TEST_CLASS(UnitTest111)
    {
    public:

        
        void CreateTestFile(char* fname, const char* line1, const char* line2)
        {
            std::ofstream f(fname);
            f << line1 << std::endl;
            f << line2 << std::endl;
        }

        TEST_METHOD(ContainsSQorQS_PairSQInFirstLine_True)
        {
            char fname[] = "test11_1.txt";
            CreateTestFile(fname, "abc SQ def", "xyz");
            Assert::IsTrue(ContainsSQorQS(fname));
            std::remove(fname);
        }

        TEST_METHOD(ContainsSQorQS_PairQSInSecondLine_True)
        {
            char fname[] = "test11_1.txt";
            CreateTestFile(fname, "abc", "12 QS 34");
            Assert::IsTrue(ContainsSQorQS(fname));
            std::remove(fname);
        }

       

        TEST_METHOD(ContainsSQorQS_LettersInDifferentLines_False)
        {
            char fname[] = "test11_1.txt";
            CreateTestFile(fname, "S", "Q");
            Assert::IsFalse(ContainsSQorQS(fname));
            std::remove(fname);
        }

        TEST_METHOD(ContainsSQorQS_LowerCaseAndSeparatedLetters_False)
        {
            char fname[] = "test11_1.txt";
            CreateTestFile(fname, "sq qs SS QQ", "S Q");
            Assert::IsFalse(ContainsSQorQS(fname));
            std::remove(fname);
        }

        
    };
}