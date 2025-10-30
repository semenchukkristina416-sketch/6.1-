#include "pch.h"
#include "CppUnitTest.h"
#include "../6.4iter/6.4iter.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest16
{
	TEST_CLASS(UnitTest16)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int t[n] = { -5,6,3,-1,-3,1,2,-2,66,-33,11,11,12,13,14,14,141,-22,-44,32,31,33,-32.-30,-2,-3 };
			Assert::AreEqual(7, Count(t, 0));  
			Assert::AreEqual(146, Sum(t, 0));
		}
	};
}
