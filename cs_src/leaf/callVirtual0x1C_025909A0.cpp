#include "paintsplash.h"
#include "g_globals.h"

struct Vtable025909A0 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct Inner025909A0 {
    u8 _pad0x44[0x44];
    gptr<Vtable025909A0> mVtable0x44;
};

struct Self025909A0 {
    gptr<Inner025909A0> mInner0x0;
};

struct Flagged025909A0 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Inner025909A0, mVtable0x44, 0x44);
PAINTSPLASH_OFFSET(Vtable025909A0, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Flagged025909A0, mFlag0x14, 0x14);

static Flagged025909A0* callVirtual0x1C_025909A0(Self025909A0* self)
{
    PAINTSPLASH_FUNC(0x025909A0, Flagged025909A0*, self);
    u32 innerAddr = gabi::load<u32>(gabi::ea(self));
    Inner025909A0* inner = gabi::at<Inner025909A0>(innerAddr);
    if (innerAddr != 0u) {
        gabi::call_ptr<void>(inner->mVtable0x44->mFunc0x1C, inner);
    }
    Flagged025909A0* flagged;
    flagged = gabi::call<Flagged025909A0*>(0x0211CF98, g_100B5F3C.get()), flagged->mFlag0x14 = 1u;
    return flagged;
}

VERIFY(0x025909A0, callVirtual0x1C_025909A0);
