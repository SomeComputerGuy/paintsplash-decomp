#include "paintsplash.h"

struct Owned02734AC0 {
    u8 _pad0x4[0x4];
    be<u32> mAllocator0x4;
    u8 _pad0x44[0x3C];
    be<u32> mPtr0x44;
    be<u32> mPtr0x48;
    be<u32> mPtr0x4C;
    be<u32> mPtr0x50;
    be<u32> mPtr0x54;
};

PAINTSPLASH_OFFSET(Owned02734AC0, mAllocator0x4, 0x4);
PAINTSPLASH_OFFSET(Owned02734AC0, mPtr0x44, 0x44);
PAINTSPLASH_OFFSET(Owned02734AC0, mPtr0x48, 0x48);
PAINTSPLASH_OFFSET(Owned02734AC0, mPtr0x4C, 0x4C);
PAINTSPLASH_OFFSET(Owned02734AC0, mPtr0x50, 0x50);
PAINTSPLASH_OFFSET(Owned02734AC0, mPtr0x54, 0x54);

static u32 freeOwnedPointers02734AC0_02734AC0(Owned02734AC0* self)
{
    PAINTSPLASH_FUNC(0x02734AC0, u32, self);
    if (self->mPtr0x44 != 0) gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), self->mPtr0x44.get());
    if (self->mPtr0x48 != 0) gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), self->mPtr0x48.get());
    if (self->mPtr0x4C != 0) gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), self->mPtr0x4C.get());
    if (self->mPtr0x50 != 0) gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), self->mPtr0x50.get());
    if (self->mPtr0x54 != 0) gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), self->mPtr0x54.get());
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x02734698, self);
    return 0;
}

VERIFY(0x02734AC0, freeOwnedPointers02734AC0_02734AC0);
