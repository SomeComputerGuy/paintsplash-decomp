#include "paintsplash.h"

struct Object026980BC {
    u8 _pad0x6[0x6];
    be<u16> mBaseOffset0x6;
    u8 _pad0x8[0x10 - 0x8];
    be<u16> mCount0x10;
};

PAINTSPLASH_OFFSET(Object026980BC, mBaseOffset0x6, 0x6);
PAINTSPLASH_OFFSET(Object026980BC, mCount0x10, 0x10);

static u32 findEntryById_026980BC(Object026980BC* self, u32 id)
{
    PAINTSPLASH_FUNC(0x026980BC, u32, self, id);
    u32 cursor = gabi::ea(self) + self->mBaseOffset0x6; u32 count = self->mCount0x10;
    for (u32 i = 0u; i < count; ++i) {
        if (gabi::load<u32>(cursor) == id)
            return cursor + 8u;
        cursor += gabi::load<u32>(cursor + 4u);
    }
    return 0;
}

VERIFY(0x026980BC, findEntryById_026980BC);
