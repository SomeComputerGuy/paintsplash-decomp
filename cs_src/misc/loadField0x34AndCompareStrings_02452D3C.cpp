#include "paintsplash.h"

struct Target02452D3C {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u8> mField0x3C;
    be<u8> mField0x3D;
};

PAINTSPLASH_OFFSET(Target02452D3C, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Target02452D3C, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Target02452D3C, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Target02452D3C, mField0x3D, 0x3D);

static void loadField0x34AndCompareStrings_02452D3C(Target02452D3C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02452D3C, void, self, value);
    u8 firstByte = 0, secondByte = 0;
    {
        gabi::call<void>(0x025E0544, self);
    }
    self->mField0x38 = value;
    {
        self->mField0x34 = 0x100497E8u;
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
        self->mField0x3D = 1u;
    }
    {
        self->mField0x3C = firstByte != secondByte ? 1u : 0u;
    }
}

VERIFY(0x02452D3C, loadField0x34AndCompareStrings_02452D3C);
