#include "paintsplash.h"

struct Object02385B68 {
    u8 _pad0x138[0x138];
    be<u32> mField0x138;
    u8 _pad0x1E0[0xA4];
    be<u32> mField0x1E0;
    be<u32> mField0x1E4;
};

PAINTSPLASH_OFFSET(Object02385B68, mField0x138, 0x138);
PAINTSPLASH_OFFSET(Object02385B68, mField0x1E0, 0x1E0);
PAINTSPLASH_OFFSET(Object02385B68, mField0x1E4, 0x1E4);

static void flushAndResetFields_02385B68(Object02385B68* self)
{
    PAINTSPLASH_FUNC(0x02385B68, void, self);
    gabi::call<void>(0x023761FC, self->mField0x138.get());
    gabi::call<void>(0x02376214, self->mField0x138.get());
    gabi::call<void>(0xC0004EA0u);
    gabi::call<void>(0x02376230, self->mField0x138.get());
    gabi::call<void>(0x023857CC, self);
    gabi::call<void>(0x02364174, self->mField0x1E0.get(), 3u);
    u32 second = self->mField0x1E4;
    self->mField0x1E0 = 0u, gabi::call<void>(0x02364174, second, 3u), self->mField0x1E4 = 0u;
}

VERIFY(0x02385B68, flushAndResetFields_02385B68);
