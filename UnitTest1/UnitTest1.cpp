#include "pch.h"
#include "CppUnitTest.h"
#include "../lab1_6/Long.h"
#include "../lab1_6/Long.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Long::Pair p1, p2;
			p1.Init(10, 20);
			p2.Init(5, 30);

			Long L1, L2;
			L1.Init(p1);
			L2.Init(p2);

			Long result = L1.Add(L2);

			Assert::AreEqual((long)15, result.getPair().getHigh());
			Assert::AreEqual((long)50, result.getPair().getLow());
		}

		TEST_METHOD(TestMethod2)
		{
			Long::Pair p1, p2;
			p1.Init(100, 50);
			p2.Init(40, 10);

			Long L1, L2;
			L1.Init(p1);
			L2.Init(p2);

			Long result = L1.Subtract(L2);

			Assert::AreEqual((long)60, result.getPair().getHigh());
			Assert::AreEqual((long)40, result.getPair().getLow());
		}

	};
}
