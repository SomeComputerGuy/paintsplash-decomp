#include "paintsplash.h"

struct FontResource02698504 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0xBC[0xB0];
    be<u32> mWrap;
};

PAINTSPLASH_OFFSET(FontResource02698504, mField0x8, 0x8);
PAINTSPLASH_OFFSET(FontResource02698504, mWrap, 0xBC);

static void setWrap_02698504(FontResource02698504* self, u32 horizontal, u32 vertical)
{
    PAINTSPLASH_FUNC(0x02698504, void, self, horizontal, vertical);
    self->mWrap = (horizontal << 2) | (vertical << 1);
    if ((u32)self->mField0x8 != 0) {
        gabi::call<void>(0x02698344, self);
        gabi::call<void>(0x0269847C, self);
    }
}

VERIFY(0x02698504, setWrap_02698504);
