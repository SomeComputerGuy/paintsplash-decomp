#include "paintsplash.h"

struct Created02012248 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    u8 _pad0xC[0x30 - 0xC];
    be<u8> mFlag0x30;
    be<u8> mField0x31;
};

PAINTSPLASH_OFFSET(Created02012248, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Created02012248, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Created02012248, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Created02012248, mFlag0x30, 0x30);
PAINTSPLASH_OFFSET(Created02012248, mField0x31, 0x31);

static Created02012248* createZeroed_02012248(u32 unused)
{
    PAINTSPLASH_FUNC(0x02012248, Created02012248*, unused);
    Created02012248* created = gabi::call<Created02012248*>(0x02413DAC, 0x34u);
    u32 addr = gabi::ea(created);
    if (addr != 0u)
        gabi::store<u32>(addr, 0u);
    if (addr + 4u != 0u)
        gabi::store<u32>(addr + 4u, 0u);
    if (addr + 8u != 0u)
        gabi::store<u32>(addr + 8u, 0u);
    created->mField0x31 = 0u, created->mFlag0x30 = 1u;
    return created;
}

VERIFY(0x02012248, createZeroed_02012248);
