#include "pch.h"
#include "CppUnitTest.h"
#include "..\\УП_6\Functions.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(RightTriangleTests)
    {
    public:

        // Позитивный тест 1
        TEST_METHOD(TestHypotenuse)
        {
            double result = RightTriangleOperations::hypotenuse(3, 4);
            Assert::AreEqual(5.0, result, 0.0001);
        }

        // Позитивный тест 2
        TEST_METHOD(TestArea)
        {
            double result = RightTriangleOperations::area(4, 6);
            Assert::AreEqual(12.0, result, 0.0001);
        }

        TEST_METHOD(TestHypotenuseWithZero)
        {
            Assert::ExpectException<std::invalid_argument>([]() {
                RightTriangleOperations::hypotenuse(0, 4);
                });
        }

        TEST_METHOD(TestAreaWithZero)
        {
            Assert::ExpectException<std::invalid_argument>([]() {
                RightTriangleOperations::area(0, 5);
                });
        }
    };
}