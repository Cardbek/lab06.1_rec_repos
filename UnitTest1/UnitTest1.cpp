#include "pch.h"
#include "CppUnitTest.h"
#include <cstdlib>
#include <ctime>
# include "../Lab6.1_rec/Lab6.1_rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(GenerateArrayTest)
		{
			const int size = 20;
			int arr[size];
			int min = -20, max = 50;
			srand(1);
			generateArray(arr, size, min, max);

			for (int i = 0; i < size; i++) {
				Assert::IsTrue(arr[i] >= min && arr[i] <= max);
			}
		}

		TEST_METHOD(CountAndSumPositiveNotDivisibleBy5Test)
		{
			const int size = 5;
			int arr[size] = { 39, 40, 50, 1, 3 };
			int count = 0, sum = 0;

			countAndSumPositiveNotDivisibleBy5(arr, size, count, sum);

			Assert::AreEqual(count, 3);
			Assert::AreEqual(sum, 43);
		}

		TEST_METHOD(ReplaceWithZerosTest)
		{
			const int size = 5;
			int arr[size] = { 39, 40, 50, 1, 3 }; 	
			replaceWithZeros(arr, size);
			Assert::AreEqual(arr[0], 0);
			Assert::AreEqual(arr[1], 40);
			Assert::AreEqual(arr[2], 50);
			Assert::AreEqual(arr[3], 0);
			Assert::AreEqual(arr[4], 0);
		}
	};
}
