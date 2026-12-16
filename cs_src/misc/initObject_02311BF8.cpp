#include "paintsplash.h"

struct Object02311BF8 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object02311BF8, mField0xC, 0xC);

static void initObject_02311BF8(Object02311BF8* self)
{
    PAINTSPLASH_FUNC(0x02311BF8, void, self);
    u32 result = gabi::call<u32>(0x02306AC4u, self);
    gabi::call<void>(0x0230C9CCu, result, 0x100369D8u, 0x100369ECu);
    self->mField0xC = 4;
}

VERIFY(0x02311BF8, initObject_02311BF8);
