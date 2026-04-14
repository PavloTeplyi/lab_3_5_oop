#include "pch.h"
#include "CppUnitTest.h"
#include <string>


#include "../../lab_3_5_oop/lab_3_5_oop.cpp"
#include "../Money.h"
#include "../Money.cpp"
#include "../Array.h"
#include "../Array.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace LabTests
{
    TEST_CLASS(MoneyTests)
    {
    public:

        TEST_METHOD(TestMoneyAddition)
        {
           
            Money m1(4, 5);

            Money m2(4, 2);

            string expected_result = "77.77 грн";

            Money mSum = m1 + m2;

            string actual_result = string(mSum);

            Assert::AreEqual(expected_result, actual_result);
        }
    };
}