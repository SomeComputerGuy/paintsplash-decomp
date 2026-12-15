#include "paintsplash.h"

struct Table02221D84 {
    u8 _pad0xE18[0xE18];
    be<u8> mBytes[20000];
};

PAINTSPLASH_OFFSET(Table02221D84, mBytes, 0xE18);

static u32 readCell_02221D84(const Table02221D84* self, s32 index)
{
    PAINTSPLASH_FUNC(0x02221D84, u32, self, index);
    while (index >= 20000) {
        index -= 20000;
    }
    return *(const be<u16>*)&self->mBytes[index];
}

VERIFY(0x02221D84, readCell_02221D84);
