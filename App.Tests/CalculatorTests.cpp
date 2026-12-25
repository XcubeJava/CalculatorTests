#include "pch.h"
#include "CppUnitTest.h"
#include "operations.hpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace AppTests
{
    TEST_CLASS(CalculatorTests)
    {
    public:
        TEST_METHOD(Add_PositiveNumbers)
        {
            double first = 4.5, second = 2.5;
            double expected = 7.0;

            double actual = Add(first, second);

            Assert::AreEqual(expected, actual, 0.0001);
        }

        TEST_METHOD(Add_WithZeroAndNegative)
        {
            Assert::AreEqual(-3.5, Add(0.0, -3.5), 0.0001);
        }

        TEST_METHOD(Sub_PositiveNumbers)
        {
            Assert::AreEqual(3.0, Sub(8.0, 5.0), 0.0001);
        }

        TEST_METHOD(Sub_EqualNumbers)
        {
            Assert::AreEqual(0.0, Sub(4.2, 4.2), 0.0001);
        }

        TEST_METHOD(Mul_PositiveNumbers)
        {
            Assert::AreEqual(15.0, Mul(3.0, 5.0), 0.0001);
        }

        TEST_METHOD(Mul_ByZero)
        {
            Assert::AreEqual(0.0, Mul(123.45, 0.0), 0.0001);
        }

        TEST_METHOD(Div_ValidNumbers)
        {
            double first = 10.0, second = 2.0;
            double outResult = 0.0;

            bool success = Div(first, second, outResult);

            Assert::IsTrue(success);
            Assert::AreEqual(5.0, outResult, 0.0001);
        }

        TEST_METHOD(Div_ZeroDividend)
        {
            double outResult = -1.0;
            bool success = Div(0.0, 5.0, outResult);

            Assert::IsTrue(success);
            Assert::AreEqual(0.0, outResult, 0.0001);
        }

        TEST_METHOD(Div_ByZero)
        {
            double first = 10.0, second = 0.0;
            double outResult = 0.0;

            bool success = Div(first, second, outResult);

            Assert::IsFalse(success);
        }
    };
}
