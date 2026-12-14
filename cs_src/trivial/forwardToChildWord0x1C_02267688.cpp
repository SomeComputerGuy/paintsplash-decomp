#include "paintsplash.h"

struct Object02267688 {
    u8 _pad0x92C[0x92C];
    be<u32> mChild0x92C;
};

PAINTSPLASH_OFFSET(Object02267688, mChild0x92C, 0x92C);

static u32 forwardToChildWord0x1C_02267688(Object02267688* self)
{
    PAINTSPLASH_FUNC(0x02267688, u32, self);
    u32 child = self->mChild0x92C;
    if (!child) return 0xFFFFFFFFu;
    return gabi::call<u32>(0x02258F08, child);
}

VERIFY(0x02267688, forwardToChildWord0x1C_02267688);
