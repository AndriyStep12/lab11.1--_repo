#define _CRT_SECURE_NO_WARNINGS
#include "pch.h"
#include "CppUnitTest.h"
#include <cstdio>
#include "../lab11_1.c" 

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest11_1_C)
	{
	public:

		TEST_METHOD(TestCountCommaDash_C_Implementation)
		{
			const char* filename = "test_data_c.txt";

			FILE* f = fopen(filename, "w");
			Assert::IsNotNull(f, L"Failed to create test file");

			fprintf(f, "Text,- start.\nText, - space.\nEnd,-\n");
			fclose(f);

			int expectedCount = 2;
			int actualCount = count_comma_dash(filename);

			Assert::AreEqual(expectedCount, actualCount, L"Wrong count of comma-dash pairs");

			remove(filename);
		}

		TEST_METHOD(TestCountCommaDash_FileNotFound)
		{
			int result = count_comma_dash("non_existent_file.txt");
			Assert::AreEqual(-1, result, L"Should return -1 for missing file");
		}
	};
}