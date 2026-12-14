#include "paintsplash.h"

struct Object022D88E4 {
    u8 _pad0x238[0x238];
    be<u32> mTable0x238;
};

PAINTSPLASH_OFFSET(Object022D88E4, mTable0x238, 0x238);

static u32 getTableValueAtIndex_022D88E4(Object022D88E4* self, u32 index)
{
    PAINTSPLASH_FUNC(0x022D88E4, u32, self, index);
    u32 table = self->mTable0x238;
    if (table == 0) return 0;
    return gabi::load<u16>(table + (index << 1) + 4);
}

VERIFY(0x022D88E4, getTableValueAtIndex_022D88E4);
