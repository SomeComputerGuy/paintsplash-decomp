#include "paintsplash.h"

struct Object02735414 {
    u8 _pad0x4[0x4];
    be<u32> mAllocator0x4;
    u8 _pad0x54[0x54 - 0x8];
    be<u32> mBuffer0x54;
};

PAINTSPLASH_OFFSET(Object02735414, mAllocator0x4, 0x4);
PAINTSPLASH_OFFSET(Object02735414, mBuffer0x54, 0x54);

static u32 destroy02735414(Object02735414* self)
{
    PAINTSPLASH_FUNC(0x02735414, u32, self);
    if (self->mBuffer0x54 != 0) {
        gabi::call<void>(0xC0004558, (u32)self->mAllocator0x4, (u32)self->mBuffer0x54);
        self->mBuffer0x54 = 0;
    }
    gabi::call<void>(0x0272CD5C, self);
    gabi::call<void>(0x027350D0, self);
    return 0;
}

VERIFY(0x02735414, destroy02735414);
