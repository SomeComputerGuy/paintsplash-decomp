#include "paintsplash.h"

struct Inner022BDB50 {
    u8 _opaque;
};

struct Mid022BDB50 {
    u8 _pad0x8[0x8];
    gptr<Inner022BDB50> mField0x8;
};

struct Target022BDB50 {
    u8 _opaque;
};

struct Obj022BDB50 {
    u8 _pad0x784C[0x784C];
    gptr<Target022BDB50> mField0x784C;
};

PAINTSPLASH_OFFSET(Mid022BDB50, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Obj022BDB50, mField0x784C, 0x784C);

static void dispatch_022BDB50(Obj022BDB50* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022BDB50, void, self, value);
    Mid022BDB50* mid = gabi::call<Mid022BDB50*>(0x022076F0, value);
    u32 result = gabi::call<u32>(0x021EF3FC, mid->mField0x8.get());
    if (result == 0) {
        return;
    }
    gabi::call<void>(0x022BA240, self->mField0x784C.get(), result, 2u);
}

VERIFY(0x022BDB50, dispatch_022BDB50);
