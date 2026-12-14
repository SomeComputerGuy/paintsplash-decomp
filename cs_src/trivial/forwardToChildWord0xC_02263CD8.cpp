#include "paintsplash.h"

struct Object02263CD8 {
    u8 _pad0x92C[0x92C];
    be<u32> mChild0x92C;
};

PAINTSPLASH_OFFSET(Object02263CD8, mChild0x92C, 0x92C);

static u32 forwardToChildWord0xC_02263CD8(Object02263CD8* self)
{
    PAINTSPLASH_FUNC(0x02263CD8, u32, self);
    u32 child = self->mChild0x92C;
    if (!child) return 0u;
    return gabi::call<u32>(0x02258EE0, child);
}

VERIFY(0x02263CD8, forwardToChildWord0xC_02263CD8);
