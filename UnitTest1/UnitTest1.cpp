#include "pch.h"
#include "CppUnitTest.h"
#include "../lab7.2.rec/lab7.2.rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestSolve)
		{ 
			int k = 3;
			int n = 3;
			int** a = new int* [k];
			for (int i = 0; i < k; i++) a[i] = new int[n];
			a[0][0] = 10; a[0][1] = 20; a[0][2] = 5;
			a[1][0] = 50; a[1][1] = 25; a[1][2] = 10;
			a[2][0] = 5;  a[2][1] = 22; a[2][2] = 100;

			Solve(a, k, n, 0); 

			Assert::AreEqual(10, a[0][0]);
			Assert::AreEqual(5, a[1][0]);
			Assert::AreEqual(50, a[2][0]);


			Assert::AreEqual(25, a[1][1]);

			Assert::AreEqual(100, a[0][2]);
			Assert::AreEqual(5, a[2][2]);


		}
	};
}
