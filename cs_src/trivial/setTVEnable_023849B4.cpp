#include "paintsplash.h"

struct Object023849B4 {
    u8 _pad0xF9[0xF9];
    be<u8> mTvEnable;
};

PAINTSPLASH_OFFSET(Object023849B4, mTvEnable, 0xF9);

static void setTVEnable_023849B4(Object023849B4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023849B4, void, self, value);
    if ((u32)self->mTvEnable == value) {
        return;
    }
    self->mTvEnable = (u8)value, gabi::call<void>(0xC0005148u, value);
}

VERIFY(0x023849B4, setTVEnable_023849B4);
