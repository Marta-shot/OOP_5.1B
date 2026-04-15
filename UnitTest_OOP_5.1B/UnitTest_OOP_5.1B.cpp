
#include "CppUnitTest.h"
#include "../OOP_5.1/Money.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestOOP51B
{
	TEST_CLASS(UnitTestOOP51B)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			Money m1(10, 50); 
			Money m2(5, 70);  

			
			Money result = m1 + m2;

			
			Assert::AreEqual(16L, result.getGryvna());
			Assert::AreEqual((unsigned char)20, result.getKopiyka());
		}
	};
}
