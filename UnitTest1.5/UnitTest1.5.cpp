#include "pch.h"
#include <string>
#include <sstream>
#include "CppUnitTest.h"
#include "../Lab_1.5/Liquid.h"
#include "../Lab_1.5/Alcohol.h"
#include "../Lab_1.5/Liquid.cpp"
#include "../Lab_1.5/Alcohol.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest15
{
	TEST_CLASS(UnitTest15)
	{
	public:
		
		TEST_METHOD(TestInit1)
		{
			Liquid l;
			string wine= "wine";
			bool result = l.Init(wine, 990);

			Assert::IsTrue(result);
			Assert::AreEqual(wine, l.getName());
			Assert::AreEqual(990.0, l.getDensity(), 0.0001);
		}

		TEST_METHOD(TestInit2)
		{
			Alcohol l;
			Liquid wine;
			wine.Init("wine", 990);
			bool result = l.Init(10, wine);

			Assert::IsTrue(result);
			Assert::AreEqual(string("wine"), l.getLiquid().getName());
			Assert::AreEqual(10.0, l.getStrength(), 0.0001);
		}
	};
}
