#include "paintsplash.h"

struct Self023C11D8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
    u8 _pad0x1C[0xC];
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    u8 _pad0x34[0x80];
    be<u32> mField0xB4;
};

PAINTSPLASH_OFFSET(Self023C11D8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self023C11D8, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self023C11D8, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Self023C11D8, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Self023C11D8, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self023C11D8, mField0xB4, 0xB4);

static void f_023C11D8(Self023C11D8* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x023C11D8, void, self, flag);
    if (self == nullptr) {
        return;
    }
    self->mField0xB4 = 0x1004070Cu;
    gabi::call<void>(0x023C17BC, (u32)self->mField0x14, 3u);
    gabi::call<void>(0x023C1E10, (u32)self->mField0x18, 3u);
    gabi::call<void>(0x024140A0, (u32)self->mField0x28);
    gabi::call<void>(0x024140A0, (u32)self->mField0x2C);
    gabi::call<void>(0x024140A0, (u32)self->mField0x30);
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x023C11D8, f_023C11D8);
