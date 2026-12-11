#include "pch.h"
#include "CppUnitTest.h"
#include "C:\Students\PR5.2\PR5.2\PR5.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest5_2
{
    TEST_CLASS(UnitTest5_2)
    {
    public:

        TEST_METHOD(TestS_x3)
        {
            int n;
            double s;
            S(3.0, 1e-6, n, s);
            Assert::AreEqual(log(3.0), s, 1e-5);   // ln 3
        }

        TEST_METHOD(TestS_x1)
        {
            int n;
            double s;
            S(1.0, 1e-6, n, s);
            Assert::AreEqual(0.0, s, 1e-9);        // ln 1 = 0
        }

        TEST_METHOD(TestS_x05)
        {
            int n;
            double s;
            S(0.5, 1e-6, n, s);
            Assert::AreEqual(log(0.5), s, 1e-5);   // ln 0.5
        }
    };
}