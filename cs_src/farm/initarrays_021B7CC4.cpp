#include "paintsplash.h"

struct Obj021B7CC4 {
    u8 _pad0x00[0x18];
    be<u32> mValues0x18[27];
    be<u32> mFlags0x84[27];
    u8 _pad0xF0[0xD8];
    be<u8> mField0x1C8;
};

PAINTSPLASH_OFFSET(Obj021B7CC4, mValues0x18, 0x18);
PAINTSPLASH_OFFSET(Obj021B7CC4, mFlags0x84, 0x84);
PAINTSPLASH_OFFSET(Obj021B7CC4, mField0x1C8, 0x1C8);

static void initArrays021B7CC4(Obj021B7CC4* self)
{
    PAINTSPLASH_FUNC(0x021B7CC4, void, self);
    for (u32 i = 0; i < 27u; i++) {
        self->mValues0x18[i] = 0;
        self->mFlags0x84[i] = self->mValues0x18[i].get() + 0x10u;
    }
    gabi::call<void>(0x0274DF3C, gabi::at<u8>(gabi::ea(self) + 0xF0u), 0x36u);
    self->mField0x1C8 = 0;
}

VERIFY(0x021B7CC4, initArrays021B7CC4);
