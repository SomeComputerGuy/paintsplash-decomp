#include "paintsplash.h"

struct Object02267604 {
    u8 _pad0x92C[0x92C];
    be<u32> mChild0x92C;
};

PAINTSPLASH_OFFSET(Object02267604, mChild0x92C, 0x92C);

static u32 forwardToChildWord0x10_02267604(Object02267604* self)
{
    PAINTSPLASH_FUNC(0x02267604, u32, self);
    u32 child = self->mChild0x92C;
    if (!child) return 0u;
    return gabi::call<u32>(0x02258EF0, child);
}

VERIFY(0x02267604, forwardToChildWord0x10_02267604);
