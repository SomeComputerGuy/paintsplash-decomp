#include "paintsplash.h"

struct Object02260468 {
    u8 _pad0x92C[0x92C];
    be<u32> mChild0x92C;
};

PAINTSPLASH_OFFSET(Object02260468, mChild0x92C, 0x92C);

static u32 forwardToChildIfSet_02260468(Object02260468* self)
{
    PAINTSPLASH_FUNC(0x02260468, u32, self);
    u32 child = self->mChild0x92C;
    if (!child) return 0u;
    return gabi::call<u32>(0x02258E54, child);
}

VERIFY(0x02260468, forwardToChildIfSet_02260468);
