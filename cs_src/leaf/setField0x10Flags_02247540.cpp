#include "paintsplash.h"

struct Object02247540 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object02247540, mField0x10, 0x10);

static void setField0x10Flags_02247540(Object02247540* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02247540, void, self, flags);
    self->mField0x10 |= ((flags & 0xFFFFu) << 16) | 0x20u;
}

VERIFY(0x02247540, setField0x10Flags_02247540);
