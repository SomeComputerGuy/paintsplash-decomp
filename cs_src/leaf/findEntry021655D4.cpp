#include "paintsplash.h"

struct Table021655D4 {
    u8 _pad0x18[0x18];
    be<u32> mEntries[0x164];
    u8 _pad0x93C[0x93C - 0x5A8];
    be<u32> mInitial;
};

PAINTSPLASH_OFFSET(Table021655D4, mEntries, 0x18);
PAINTSPLASH_OFFSET(Table021655D4, mInitial, 0x93C);

static u32 findEntry021655D4(u32 baseAddr, u32 indexOutAddr)
{
    PAINTSPLASH_FUNC(0x021655D4, u32, baseAddr, indexOutAddr);
    Table021655D4* table = gabi::at<Table021655D4>(baseAddr);
    gabi::store<u32>(indexOutAddr, table->mInitial.get());
    for (u32 i = 0; i < 0x164u; ++i) {
        if ((s32)table->mEntries[i].get() == 0) {
            gabi::store<u32>(indexOutAddr, i);
            return baseAddr + 0x18u + i * 4u;
        }
    }
    return 0u;
}

VERIFY(0x021655D4, findEntry021655D4);
