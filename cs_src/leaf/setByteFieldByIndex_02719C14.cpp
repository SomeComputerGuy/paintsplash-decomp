#include "paintsplash.h"

struct Object02719C14 {
    u8 _pad0x0[0x42F];
    be<u8> mField0x42F;
    be<u8> mField0x430;
    be<u8> mField0x431;
};

PAINTSPLASH_OFFSET(Object02719C14, mField0x42F, 0x42F);
PAINTSPLASH_OFFSET(Object02719C14, mField0x430, 0x430);
PAINTSPLASH_OFFSET(Object02719C14, mField0x431, 0x431);

static void setByteFieldByIndex_02719C14(Object02719C14* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02719C14, void, self, index, value);
    switch (index) {
        case 1: self->mField0x42F = static_cast<u8>(value); break;
        case 2: self->mField0x430 = static_cast<u8>(value); break;
        case 3: self->mField0x431 = static_cast<u8>(value); break;
        default: break;
    }
}

VERIFY(0x02719C14, setByteFieldByIndex_02719C14);
