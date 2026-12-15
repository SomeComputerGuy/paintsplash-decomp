#include "paintsplash.h"

struct Table020CB450 {
    u8 _pad0x28[0x28];
    be<u32> mTable0x28;
    be<s32> mLimit0x2C;
};

PAINTSPLASH_OFFSET(Table020CB450, mTable0x28, 0x28);
PAINTSPLASH_OFFSET(Table020CB450, mLimit0x2C, 0x2C);
PAINTSPLASH_SIZE(Table020CB450, 0x30);

static u32 getEntry020CB450(Table020CB450* self, s32 index)
{
    PAINTSPLASH_FUNC(0x020CB450, u32, self, index);
    if (index < 0 || index >= self->mLimit0x2C.get()) {
        gabi::call<void>(0x020C2120, self, 0x10010538u);
        return 0;
    }
    return gabi::load<u32>(self->mTable0x28.get() + ((u32)index << 2));
}

VERIFY(0x020CB450, getEntry020CB450);
