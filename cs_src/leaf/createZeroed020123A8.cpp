#include "paintsplash.h"

struct Created020123A8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0x2C - 0xC];
    be<u8> mFlag0x2C;
    be<u8> mField0x2D;
};

PAINTSPLASH_OFFSET(Created020123A8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Created020123A8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Created020123A8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Created020123A8, mFlag0x2C, 0x2C);
PAINTSPLASH_OFFSET(Created020123A8, mField0x2D, 0x2D);

static Created020123A8* createZeroed_020123A8(u32 unused)
{
    PAINTSPLASH_FUNC(0x020123A8, Created020123A8*, unused);
    Created020123A8* created = gabi::call<Created020123A8*>(0x02413DAC, 0x30u);
    u32 addr = gabi::ea(created);
    if (addr != 0u)
        gabi::store<u32>(addr, 0u);
    if (addr + 4u != 0u)
        gabi::store<u32>(addr + 4u, 0u);
    if (addr + 8u != 0u)
        gabi::store<u32>(addr + 8u, 0u);
    created->mField0x2D = 0u, created->mFlag0x2C = 1u;
    return created;
}

VERIFY(0x020123A8, createZeroed_020123A8);
