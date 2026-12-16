#include "paintsplash.h"

struct Object026A37D4 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    u8 _pad0x24[4];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Object026A37D4, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Object026A37D4, mField0x28, 0x28);

static u32 flushObjectFields_026A37D4(Object026A37D4* self)
{
    PAINTSPLASH_FUNC(0x026A37D4, u32, self);
    u32 first = gabi::call<u32>(0x026A37C4, self);
    gabi::call<void>(0xC00043D8, first, (u32)self->mField0x20);
    u32 second = gabi::call<u32>(0x026A37CC, self);
    if (second != 0) return gabi::call<u32>(0xC00043D8, second, (u32)self->mField0x28);
    return second;
}

VERIFY(0x026A37D4, flushObjectFields_026A37D4);
