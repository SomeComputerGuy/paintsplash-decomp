#include "paintsplash.h"

struct CountedTable026F3CFC {
    u8 _pad0x14[0x14];
    be<u32> mCount0x14;
};

PAINTSPLASH_OFFSET(CountedTable026F3CFC, mCount0x14, 0x14);

static u32 tableEntry026F3CFC(CountedTable026F3CFC* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026F3CFC, u32, self, index);
    u32 base = gabi::ea(self) + 0x14u;
    if (index >= self->mCount0x14) {
        return 0;
    }
    u32 entry = gabi::load<u32>(base + ((index << 3) & 0xFFFFFFF8u) + 8u);
    return base + entry;
}

VERIFY(0x026F3CFC, tableEntry026F3CFC);
