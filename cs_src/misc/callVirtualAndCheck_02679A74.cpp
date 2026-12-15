#include "paintsplash.h"

struct Virtual02679A74 {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct Self02679A74 {
    gptr<Virtual02679A74> mVtbl0x0;
};

PAINTSPLASH_OFFSET(Self02679A74, mVtbl0x0, 0x0);
PAINTSPLASH_OFFSET(Virtual02679A74, mFunc0x34, 0x34);

static u32 callVirtualAndCheck_02679A74(Self02679A74* self)
{
    PAINTSPLASH_FUNC(0x02679A74, u32, self);
    if (gabi::call_ptr<u32>(self->mVtbl0x0->mFunc0x34, self) == 0u) {
        return 0u;
    }
    if (gabi::call<u32>(0x026799F0, self) == 0u) {
        return 0u;
    }
    return 1u;
}

VERIFY(0x02679A74, callVirtualAndCheck_02679A74);
