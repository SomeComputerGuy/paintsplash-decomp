#include "paintsplash.h"

struct Inner023A7620 {
    u8 _pad0x19C[0x19C];
    be<u32> mField0x19C;
    be<u32> mField0x1A0;
};

struct Object023A7620 {
    u8 _pad0xE0[0xE0];
    gptr<Inner023A7620> mField0xE0;
};

PAINTSPLASH_OFFSET(Inner023A7620, mField0x19C, 0x19C);
PAINTSPLASH_OFFSET(Inner023A7620, mField0x1A0, 0x1A0);
PAINTSPLASH_OFFSET(Object023A7620, mField0xE0, 0xE0);

static Pair32 getPairAt0x19C_023A7620(Object023A7620* self)
{
    PAINTSPLASH_FUNC(0x023A7620, Pair32, self);
    gabi::NativeFrame<0x18> frame;
    Inner023A7620* inner = self->mField0xE0.get();
    gabi::store<u32>(frame.sp() + 8u, inner->mField0x19C), gabi::store<u32>(frame.sp() + 0xCu, inner->mField0x1A0);
    return {gabi::load<u32>(frame.sp() + 8u), gabi::load<u32>(frame.sp() + 0xCu)};
}

VERIFY(0x023A7620, getPairAt0x19C_023A7620);
