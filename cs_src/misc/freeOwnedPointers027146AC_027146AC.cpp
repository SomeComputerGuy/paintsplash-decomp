#include "paintsplash.h"

struct Owned027146AC {
    u8 _pad0x4[0x4];
    be<u32> mAllocator0x4;
    u8 _pad0x58[0x50];
    be<u32> mPtr0x58;
    be<u32> mPtr0x5C;
    be<u32> mPtr0x60;
    be<u32> mPtr0x64;
    be<u32> mPtr0x68;
    be<u32> mPtr0x6C;
    u8 _pad0x70[0x38];
    be<u32> mPtr0xA8;
};

PAINTSPLASH_OFFSET(Owned027146AC, mAllocator0x4, 0x4);
PAINTSPLASH_OFFSET(Owned027146AC, mPtr0x58, 0x58);
PAINTSPLASH_OFFSET(Owned027146AC, mPtr0x60, 0x60);
PAINTSPLASH_OFFSET(Owned027146AC, mPtr0x68, 0x68);
PAINTSPLASH_OFFSET(Owned027146AC, mPtr0x6C, 0x6C);
PAINTSPLASH_OFFSET(Owned027146AC, mPtr0xA8, 0xA8);

static u32 freeOwnedPointers027146AC_027146AC(Owned027146AC* self)
{
    PAINTSPLASH_FUNC(0x027146AC, u32, self);
    if (self->mPtr0x58 != 0) gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), self->mPtr0x58.get());
    if (self->mPtr0x60 != 0) gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), self->mPtr0x60.get());
    if (self->mPtr0x68 != 0) gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), self->mPtr0x68.get());
    if (self->mPtr0x6C != 0) gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), self->mPtr0x6C.get());
    if (self->mPtr0xA8 != 0) gabi::call<void>(0xC0004558u, self->mAllocator0x4.get(), self->mPtr0xA8.get());
    gabi::call<void>(0x0270A0BC, self);
    gabi::call<void>(0x0271352C, self);
    return 0;
}

VERIFY(0x027146AC, freeOwnedPointers027146AC_027146AC);
