#include "paintsplash.h"

struct Object02301B78 {
    u8 _pad0x70[0x70];
    be<u32> mEntriesTable0x70;
};

PAINTSPLASH_OFFSET(Object02301B78, mEntriesTable0x70, 0x70);

static u32 getTableEntryPlus0x3C_02301B78(Object02301B78* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02301B78, u32, self, index);
    u32 entry = gabi::load<u32>(self->mEntriesTable0x70.get() + (index << 2));
    return entry + 0x3Cu;
}

VERIFY(0x02301B78, getTableEntryPlus0x3C_02301B78);
