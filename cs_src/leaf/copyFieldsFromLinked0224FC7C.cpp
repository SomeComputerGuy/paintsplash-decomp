#include "paintsplash.h"

struct Source0224FC7C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
};

struct Target0224FC7C {
    be<u8> mActive;
    u8 _pad0x1[0x3];
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Source0224FC7C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Source0224FC7C, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Target0224FC7C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Target0224FC7C, mField0x14, 0x14);

static void copyFieldsFromLinked0224FC7C(Target0224FC7C* self)
{
    PAINTSPLASH_FUNC(0x0224FC7C, void, self);
    Source0224FC7C* source = gabi::at<Source0224FC7C>(gabi::load<u32>(gabi::ea(self) + 0x18u));
    self->mField0x4 = source->mField0x14, self->mField0x8 = source->mField0x18,
    self->mField0xC = source->mField0x1C, self->mField0x10 = source->mField0x20, self->mActive = 1u,
    self->mField0x14 = source->mField0x24;
}

VERIFY(0x0224FC7C, copyFieldsFromLinked0224FC7C);
