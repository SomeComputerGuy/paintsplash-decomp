#include "paintsplash.h"

struct Object022677B8 {
    u8 _pad0x92C[0x92C];
    be<u32> mChild0x92C;
};

PAINTSPLASH_OFFSET(Object022677B8, mChild0x92C, 0x92C);

static u32 forwardToChildFloatCmp_022677B8(Object022677B8* self)
{
    PAINTSPLASH_FUNC(0x022677B8, u32, self);
    u32 child = self->mChild0x92C;
    if (!child) return 0u;
    return gabi::call<u32>(0x02258F44, child);
}

VERIFY(0x022677B8, forwardToChildFloatCmp_022677B8);
