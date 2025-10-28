#include "pch.h"
#include "CppUnitTest.h"
#include "../lab6.2/lab6.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace Lab6_2_Tests
{
	TEST_CLASS(Lab6_2_Tests)
	{
	public:

		TEST_METHOD(Test_MinEvenIndex)
		{
			int a[8] = { 7, 4, 9, 2, 5, 10, 3, 8 };
			int index = MinEvenIndex(a, 8);
			Assert::AreEqual(3, index);
		}

		TEST_METHOD(Test_Replace)
		{
			int a[6] = { 7, 4, 9, 2, 8, 5 };
			Replace(a, 6);

			Assert::AreEqual(2, a[0]);
			Assert::AreEqual(7, a[3]);
		}

		TEST_METHOD(Test_NoEvenElements)
		{
			int a[5] = { 7, 3, 9, 5, 11 };
			Replace(a, 5);

			Assert::AreEqual(7, a[0]);
			Assert::AreEqual(3, a[1]);
			Assert::AreEqual(9, a[2]);
			Assert::AreEqual(5, a[3]);
			Assert::AreEqual(11, a[4]);
		}
	};
}
