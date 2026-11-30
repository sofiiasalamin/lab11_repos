#define _CRT_SECURE_NO_WARNINGS 
#include "pch.h"
#include "CppUnitTest.h"
#include "../11.1C/11.1.c"
#include <fstream>
#include <cstdio>

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest111C
{
    TEST_CLASS(UnitTest111C)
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

        TEST_METHOD(ContainsSQorQS_EmptyFile_False)
        {
            char fname[] = "test11_1.txt";
            CreateTestFile(fname, "", "");
            Assert::IsFalse(ContainsSQorQS(fname));
            std::remove(fname);
        }

        TEST_METHOD(FileExists_ExistingFile_True)
        {
            char fname[] = "test11_1.txt";
            CreateTestFile(fname, "abc", "xyz");
            Assert::IsTrue(FileExists(fname));
            std::remove(fname);
        }

        TEST_METHOD(FileExists_MissingFile_False)
        {
            char fname[] = "no_such_file_11_1.txt";
            Assert::IsFalse(FileExists(fname));
        }
    };
}