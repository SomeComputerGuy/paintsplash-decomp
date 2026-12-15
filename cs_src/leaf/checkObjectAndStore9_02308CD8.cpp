#include "paintsplash.h"

struct Object02308CD8 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Object02308CD8, mField0xC, 0xC);

static void checkObjectAndStore9_02308CD8(Object02308CD8* self)
{
    PAINTSPLASH_FUNC(0x02308CD8, void, self);
    gabi::call<void>(0x02308A98, self);
    u32 linked = gabi::call<u32>(0x02306A78, self);
    u32 result = gabi::call<u32>(0x02301F88, linked);
    if (result == 0u) self->mField0xC = 9u;
}

VERIFY(0x02308CD8, checkObjectAndStore9_02308CD8);
