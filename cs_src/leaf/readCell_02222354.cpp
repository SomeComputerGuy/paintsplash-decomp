#include "paintsplash.h"

struct Table02222354 {
    u8 _pad0xFBC[0xFBC];
    be<u8> mBytes[20000];
};

PAINTSPLASH_OFFSET(Table02222354, mBytes, 0xFBC);

static u32 readCell_02222354(const Table02222354* self, s32 index)
{
    PAINTSPLASH_FUNC(0x02222354, u32, self, index);
    while (index >= 20000) {
        index -= 20000;
    }
    return *(const be<u16>*)&self->mBytes[index];
}

VERIFY(0x02222354, readCell_02222354);
