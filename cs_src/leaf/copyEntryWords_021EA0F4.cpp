#include "paintsplash.h"

struct EntryRange021EA0F4 {
    u8 _pad0x4[0x4];
    be<u32> mBase0x4;
    be<u32> mEnd0x8;
};

PAINTSPLASH_OFFSET(EntryRange021EA0F4, mBase0x4, 0x4);
PAINTSPLASH_OFFSET(EntryRange021EA0F4, mEnd0x8, 0x8);

static void copyEntryWords_021EA0F4(EntryRange021EA0F4* self)
{
    PAINTSPLASH_FUNC(0x021EA0F4, void, self);
    u32 base = self->mBase0x4;
    if (base == 0) {
        return;
    }
    s32 count = (s32)(self->mEnd0x8 - base) >> 4;
    for (s32 i = 0; i < count; i++) {
        u32 elem = self->mBase0x4 + (u32)i * 0x10u;
        gabi::store<u32>(elem + 8u, gabi::load<u32>(elem + 4u));
    }
}

VERIFY(0x021EA0F4, copyEntryWords_021EA0F4);
