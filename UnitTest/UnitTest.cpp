#include "pch.h"
#include "CppUnitTest.h"
#include "../lab_06.3.it/lab_06.3.it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
	TEST_CLASS(UnitTest)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			const int n = 5;
			int arr_int[n] = { 10, 8, 6, 5, 2 };	
			bool result_int = check_int(arr_int, n);	
			Assert::IsTrue(result_int);		
		}
	};
}
