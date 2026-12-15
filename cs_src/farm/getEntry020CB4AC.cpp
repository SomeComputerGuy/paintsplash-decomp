#include "paintsplash.h"

struct Table020CB4AC {
    u8 _pad0x14[0x14];
    be<u32> mTable0x14;
    be<s32> mLimit0x18;
};

PAINTSPLASH_OFFSET(Table020CB4AC, mTable0x14, 0x14);
PAINTSPLASH_OFFSET(Table020CB4AC, mLimit0x18, 0x18);
PAINTSPLASH_SIZE(Table020CB4AC, 0x1C);

static u32 getEntry020CB4AC(Table020CB4AC* self, s32 index)
{
    PAINTSPLASH_FUNC(0x020CB4AC, u32, self, index);
    if (index < 0 || index >= self->mLimit0x18.get()) {
        gabi::call<void>(0x020C2120, self, 0x1001058Cu);
        return 0;
    }
    return gabi::load<u32>(self->mTable0x14.get() + ((u32)index << 2));
}

VERIFY(0x020CB4AC, getEntry020CB4AC);
