#include "paintsplash.h"

struct Table0216AFC8 {
    u8 _pad0x18[0x18];
    be<u32> mEntries[0x100];
    u8 _pad0x468[0x468 - 0x418];
    be<u32> mInitial;
};

PAINTSPLASH_OFFSET(Table0216AFC8, mEntries, 0x18);
PAINTSPLASH_OFFSET(Table0216AFC8, mInitial, 0x468);

static u32 findEntry0216AFC8(u32 baseAddr, u32 indexOutAddr)
{
    PAINTSPLASH_FUNC(0x0216AFC8, u32, baseAddr, indexOutAddr);
    Table0216AFC8* table = gabi::at<Table0216AFC8>(baseAddr);
    gabi::store<u32>(indexOutAddr, table->mInitial.get());
    for (u32 i = 0; i < 0x100u; ++i) {
        if ((s32)table->mEntries[i].get() == 0) {
            gabi::store<u32>(indexOutAddr, i);
            return baseAddr + 0x18u + i * 4u;
        }
    }
    return 0u;
}

VERIFY(0x0216AFC8, findEntry0216AFC8);
