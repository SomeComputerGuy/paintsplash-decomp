#include "paintsplash.h"

struct Object021BA884 {
    u8 _pad0x24[0x24];
    be<u32> mEntries[20];
};

PAINTSPLASH_OFFSET(Object021BA884, mEntries, 0x24);

static u32 findFirstZeroEntry_021BA884(Object021BA884* self)
{
    PAINTSPLASH_FUNC(0x021BA884, u32, self);
    for (u32 i = 0; i < 20u; i++) {
        if (self->mEntries[i] == 0) return i + 3u;
    }
    return 0xFFFFFFFFu;
}

VERIFY(0x021BA884, findFirstZeroEntry_021BA884);
