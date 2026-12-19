#include "paintsplash.h"
#include "Class_02452D3C.h"

static void loadField0x34AndCompareStrings_02452D3C(Class_02452D3C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02452D3C, void, self, value);
    u8 firstByte = 0, secondByte = 0;
    {
        gabi::call<void>(0x025E0544, self);
    }
    self->field_0x38 = value;
    {
        self->field_0x34 = 0x100497E8u;
    }
    {
        u32 secondAddress = 0x10049818u;
        {
            u32 firstAddress = gabi::call<u32>(0x025DECFC, 0x1004981Cu);
            do {
                firstByte = gabi::load<u8>(firstAddress++);
                {
                    secondByte = gabi::load<u8>(secondAddress++);
                }
            } while (firstByte == secondByte && firstByte != 0);
        }
    }
    {
        self->field_0x3D = 1u;
    }
    {
        self->field_0x3C = firstByte != secondByte ? 1u : 0u;
    }
}

VERIFY(0x02452D3C, loadField0x34AndCompareStrings_02452D3C);
