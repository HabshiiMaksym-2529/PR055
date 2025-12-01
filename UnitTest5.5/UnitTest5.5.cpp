#include "pch.h"
#include "CppUnitTest.h"
#include "E:\Документи\навчання\Pr5.x\PR055\Pr5.5\Pr5.5.cpp"


using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest55
{
	TEST_CLASS(UnitTest55)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
            int p = 1;
            int q = 15;
            maxDepth = 0;
            int s = S(p, q);

            Assert::AreEqual(61, s);
            Assert::AreEqual(2, maxDepth);
		}
	};
}
