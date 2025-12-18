#include "pch.h"
#include "CppUnitTest.h"
#include "../AP_LR-9.2/macros.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    TEST_CLASS(UnitTest1)
    {
    public:
        TEST_METHOD(Test_Z_Less_Or_Equal_5)
        {
            float x = 3;
            float y = 2;
            float z = 4;   // <= 5 -> гілка MIN

            float expected;

            if (z > 5)
            {
                float t1 = x * y * y * y; // xy³
                float t2 = x + z;
                float m = (t1 > t2) ? t1 : t2;
                expected = m * m;
            }
            else
            {
                float t1 = x - y * z;
                float t2 = x * y + z;
                expected = (t1 < t2) ? t1 : t2;
            }

            float result = macros(x, y, z);

            Assert::AreEqual(expected, result, 0.0001f);
        }
    };
}
