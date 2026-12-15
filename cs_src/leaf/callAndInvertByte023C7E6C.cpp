#include "paintsplash.h"

struct Self023C7E6C {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};
PAINTSPLASH_OFFSET(Self023C7E6C, mField0x4, 0x4);

static u32 callAndInvertByte023C7E6C(Self023C7E6C* self)
{
    PAINTSPLASH_FUNC(0x023C7E6C, u32, self);
    u32 value = self->mField0x4;
    if (value == 0) {
        return 0;
    }
    return (gabi::call<u32>(0x0233A9A8, value) ^ 1u) & 0xFFu;
}

VERIFY(0x023C7E6C, callAndInvertByte023C7E6C);
