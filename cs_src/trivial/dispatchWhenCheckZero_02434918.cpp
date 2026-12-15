#include "paintsplash.h"

struct Holder02434918 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

struct Object02434918 {
    u8 _pad0xA8[0xA8];
    gptr<Holder02434918> mField0xA8;
    u8 _pad0xAC[0x4];
    be<s32> mField0xB0;
};

PAINTSPLASH_OFFSET(Holder02434918, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object02434918, mField0xA8, 0xA8);
PAINTSPLASH_OFFSET(Object02434918, mField0xB0, 0xB0);

static s32 dispatchWhenCheckZero_02434918(Object02434918* self)
{
    PAINTSPLASH_FUNC(0x02434918, s32, self);
    s32 result = 0;
    if (self->mField0xB0 != 0) {
        result = gabi::call<s32>(0x02434828, self);
        if (result == 0) {
            gabi::call_ptr<void>(self->mField0xA8->mField0x1C, self, 2u, 0u);
        }
    }
    return result;
}

VERIFY(0x02434918, dispatchWhenCheckZero_02434918);
