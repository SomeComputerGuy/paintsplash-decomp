#include "paintsplash.h"

struct Buffer027169BC {
    u8 _pad0x20[0x20];
    be<u32> mBuffer0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mSize0x2C;
};

PAINTSPLASH_OFFSET(Buffer027169BC, mBuffer0x20, 0x20);
PAINTSPLASH_OFFSET(Buffer027169BC, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Buffer027169BC, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Buffer027169BC, mSize0x2C, 0x2C);
PAINTSPLASH_SIZE(Buffer027169BC, 0x30);

static u32 clearAndInit027169BC(Buffer027169BC* self)
{
    PAINTSPLASH_FUNC(0x027169BC, u32, self);
    u32 size = self->mSize0x2C; self->mField0x24 = self->mField0x28 = 0;
    if (size != 0) {
        gabi::call<void>(0xC0004898, self->mBuffer0x20.get(), 0u, size);
    }
    gabi::call<void>(0x027117CC, self);
    return 0;
}

VERIFY(0x027169BC, clearAndInit027169BC);
