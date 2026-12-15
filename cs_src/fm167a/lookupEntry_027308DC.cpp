#include "paintsplash.h"

struct Self027308DC {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
    u8 _pad0x58[0x58 - 0x44];
    be<u32> mField0x58;
    be<u32> mField0x5C;
};

PAINTSPLASH_OFFSET(Self027308DC, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Self027308DC, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Self027308DC, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Self027308DC, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Self027308DC, mField0x5C, 0x5C);

static u32 lookupEntry027308DC(Self027308DC* self, u32 arg2, u32* outPtr)
{
    PAINTSPLASH_FUNC(0x027308DC, u32, self, arg2, outPtr);
    if (gabi::ea(outPtr) == 0u) {
        return 0xFF676984u;
    }
    u32 result = gabi::call<u32>(0x0270A7E0u, arg2, 0u, self->mField0x38.get());
    if ((s32)result != 0) {
        return 0xFF676988u;
    }
    u32 field0x58 = self->mField0x58.get();
    if ((s32)field0x58 != 0) {
        gabi::store<u32>(gabi::ea(outPtr), field0x58);
        return 0u;
    }
    if (arg2 >= self->mField0x38.get()) {
        return 0xFF676988u;
    }
    u32 product = self->mField0x40.get() * self->mField0x3C.get();
    u32 table = self->mField0x5C.get() + (product & 0u);
    u32 adjusted = arg2 - product;
    if ((s32)table == 0) {
        return 0xFF676988u;
    }
    u32 index = ((adjusted << 2) | (adjusted >> 30)) & 0xFFFFFFFCu;
    gabi::store<u32>(gabi::ea(outPtr), gabi::load<u32>(index + table));
    return 0u;
}

VERIFY(0x027308DC, lookupEntry027308DC);
