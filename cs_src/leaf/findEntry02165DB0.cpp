#include "paintsplash.h"

struct Table02165DB0 {
    u8 _pad0x5A8[0x5A8];
    be<u32> mEntries[0xE4];
    u8 _pad0x940[0x940 - 0x938];
    be<u32> mInitial;
};

PAINTSPLASH_OFFSET(Table02165DB0, mEntries, 0x5A8);
PAINTSPLASH_OFFSET(Table02165DB0, mInitial, 0x940);

static u32 findEntry02165DB0(u32 baseAddr, u32 indexOutAddr)
{
    PAINTSPLASH_FUNC(0x02165DB0, u32, baseAddr, indexOutAddr);
    Table02165DB0* table = gabi::at<Table02165DB0>(baseAddr);
    gabi::store<u32>(indexOutAddr, table->mInitial.get());
    for (u32 i = 0; i < 0xE4u; ++i) {
        if ((s32)table->mEntries[i].get() == 0) {
            gabi::store<u32>(indexOutAddr, i);
            return baseAddr + 0x5A8u + i * 4u;
        }
    }
    return 0u;
}

VERIFY(0x02165DB0, findEntry02165DB0);
