#include "paintsplash.h"

struct Created020122F8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0x48 - 0xC];
    be<u8> mFlag0x48;
    be<u8> mField0x49;
};

PAINTSPLASH_OFFSET(Created020122F8, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Created020122F8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Created020122F8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Created020122F8, mFlag0x48, 0x48);
PAINTSPLASH_OFFSET(Created020122F8, mField0x49, 0x49);

static Created020122F8* createZeroed_020122F8(u32 unused)
{
    PAINTSPLASH_FUNC(0x020122F8, Created020122F8*, unused);
    Created020122F8* created = gabi::call<Created020122F8*>(0x02413DAC, 0x4Cu);
    u32 addr = gabi::ea(created);
    if (addr != 0u)
        gabi::store<u32>(addr, 0u);
    if (addr + 4u != 0u)
        gabi::store<u32>(addr + 4u, 0u);
    if (addr + 8u != 0u)
        gabi::store<u32>(addr + 8u, 0u);
    created->mField0x49 = 0u, created->mFlag0x48 = 1u;
    return created;
}

VERIFY(0x020122F8, createZeroed_020122F8);
