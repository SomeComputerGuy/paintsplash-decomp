#include "paintsplash.h"

struct NestedObject020F805C {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(NestedObject020F805C, mField0x2C, 0x2C);

static u32 tryNestedConversion_020F805C(NestedObject020F805C* self, NestedObject020F805C* other)
{
    PAINTSPLASH_FUNC(0x020F805C, u32, self, other);
    u32 first = gabi::call<u32>(0x020FB64C, gabi::ea(self) + 0x2Cu, gabi::ea(other) + 0x2Cu);
    if (first != 0u) {
        return 0;
    }
    u32 second = gabi::call<u32>(0x020F69AC, self, other);
    if (second != 0u) {
        return 1;
    }
    return 0;
}

VERIFY(0x020F805C, tryNestedConversion_020F805C);
