#include "paintsplash.h"

struct Inner024379A0 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunc0x2C;
};

struct Owner024379A0 {
    u8 _pad0xA4[0xA4];
    be<u16> mField0xA4;
    u8 _pad0xA6[0x2];
    gptr<Inner024379A0> mField0xA8;
};

PAINTSPLASH_OFFSET(Owner024379A0, mField0xA4, 0xA4);
PAINTSPLASH_OFFSET(Owner024379A0, mField0xA8, 0xA8);
PAINTSPLASH_OFFSET(Inner024379A0, mFunc0x2C, 0x2C);

static void callFunc0x2CThroughField0xA8_024379A0(Owner024379A0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x024379A0, void, self, value);
    Inner024379A0* inner = self->mField0xA8.get(); self->mField0xA4 = (u16)value;
    gabi::call_ptr<void>(inner->mFunc0x2C.get(), self, value);
}

VERIFY(0x024379A0, callFunc0x2CThroughField0xA8_024379A0);
