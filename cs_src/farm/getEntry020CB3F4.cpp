#include "paintsplash.h"

struct Table020CB3F4 {
    u8 _pad0x3C[0x3C];
    be<u32> mTable0x3C;
    be<s32> mLimit0x40;
};

PAINTSPLASH_OFFSET(Table020CB3F4, mTable0x3C, 0x3C);
PAINTSPLASH_OFFSET(Table020CB3F4, mLimit0x40, 0x40);
PAINTSPLASH_SIZE(Table020CB3F4, 0x44);

static u32 getEntry020CB3F4(Table020CB3F4* self, s32 index)
{
    PAINTSPLASH_FUNC(0x020CB3F4, u32, self, index);
    if (index < 0 || index >= self->mLimit0x40.get()) {
        gabi::call<void>(0x020C2120, self, 0x100104E4u);
        return 0;
    }
    return gabi::load<u32>(self->mTable0x3C.get() + ((u32)index << 2));
}

VERIFY(0x020CB3F4, getEntry020CB3F4);
