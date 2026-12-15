#include "paintsplash.h"

static u32 call0273F8C8_027439EC(u8* self)
{
    PAINTSPLASH_FUNC(0x027439EC, u32, self);
    gabi::cpu->r[11] = gabi::cpu->r[1];
    gabi::call<void>(0x0274E910);
    u32 result = gabi::call<u32>(0x0273F8C8, self);
    gabi::call<void>(0x0274E968);
    return result;
}

VERIFY(0x027439EC, call0273F8C8_027439EC);
