#include "pch.h"
#include "CppUnitTest.h"
#include "../Console_ds/computations.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest_ds
{
    TEST_CLASS(ComputeTests)
    {
    public:

        TEST_METHOD(R_PositiveXY)
        {
            double r = computeR(2.0, 3.0);
            Assert::AreEqual(std::sqrt(6.0) * std::fabs(std::cos(2.0)), r, 1e-9);
        }

        TEST_METHOD(R_NegativeY)
        {
            double r = computeR(2.0, -3.0);
            Assert::AreEqual(std::sqrt(6.0) * std::fabs(std::cos(2.0)), r, 1e-9);
        }

        TEST_METHOD(R_ZeroY)
        {
            double r = computeR(2.0, 0.0);
            Assert::AreEqual(0.0, r, 1e-9);
        }

        TEST_METHOD(S_ZeroX_Throws)
        {
            Assert::ExpectException<std::invalid_argument>([] { computeS(0.0); });
        }

        TEST_METHOD(S_NegativeX_Throws)
        {
            Assert::ExpectException<std::invalid_argument>([] { computeS(-2.0); });
        }

        TEST_METHOD(R_CosZero_Throws)
        {
            Assert::ExpectException<std::invalid_argument>(
                [] { computeR(3.141592653589793 / 2.0, 1.0); });
        }

        TEST_METHOD(R_NearPiOver2)
        {
            double r = computeR(1.57, 1.0);
            Assert::IsTrue(r >= 0.0 && r < 1.0);
        }

        TEST_METHOD(Max_ReturnsLarger)
        {
            Assert::AreEqual(5.0, computeMax(2.0, 5.0), 1e-9);
            Assert::AreEqual(5.0, computeMax(5.0, 2.0), 1e-9);
        }
    };
}