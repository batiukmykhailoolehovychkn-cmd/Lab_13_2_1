#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_13_2_1/macros_13_2_1.h"
#include "../Lab_13_2_1/Lab_13_2_1.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestLab1321
{
	TEST_CLASS(UnitTestLab1321)
	{
	public:
		
		TEST_METHOD(TestMaxPow_BranchZGreaterThan10)
		{
			double x = 2.0;
			double y = 3.0;

			// POW3(2) = 8
			// POW2(2 + 3) = POW2(5) = 25
			// MAX(8, 25) = 25
			double expected = 25.0;
			double actual = MAX(POW3(x), POW2(x + y));

			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(TestMinAbs_BranchZLessThanOrEqualTo10)
		{
			double x = 5.0;
			double z = 10.0;

			// ABS(5 - 10) = 5
			// ABS(5 + 10) = 15
			// MIN(5, 15) = 5
			double expected = 5.0;
			double actual = MIN(ABS(x - z), ABS(x + z));

			Assert::AreEqual(expected, actual);
		}
	};
}