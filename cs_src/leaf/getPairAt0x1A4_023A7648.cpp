#include "paintsplash.h"

struct Inner023A7648 {
    u8 _pad0x1A4[0x1A4];
    be<u32> mField0x1A4;
    be<u32> mField0x1A8;
};

struct Object023A7648 {
    u8 _pad0xE0[0xE0];
    gptr<Inner023A7648> mField0xE0;
};

PAINTSPLASH_OFFSET(Inner023A7648, mField0x1A4, 0x1A4);
PAINTSPLASH_OFFSET(Inner023A7648, mField0x1A8, 0x1A8);
PAINTSPLASH_OFFSET(Object023A7648, mField0xE0, 0xE0);

static Pair32 getPairAt0x1A4_023A7648(Object023A7648* self)
{
    PAINTSPLASH_FUNC(0x023A7648, Pair32, self);
    gabi::NativeFrame<0x18> frame;
    Inner023A7648* inner = self->mField0xE0.get();
    gabi::store<u32>(frame.sp() + 8u, inner->mField0x1A4), gabi::store<u32>(frame.sp() + 0xCu, inner->mField0x1A8);
    return {gabi::load<u32>(frame.sp() + 8u), gabi::load<u32>(frame.sp() + 0xCu)};
}

VERIFY(0x023A7648, getPairAt0x1A4_023A7648);
