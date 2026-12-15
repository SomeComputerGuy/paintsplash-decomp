#include "paintsplash.h"

struct ReleaseGlobalMid0225F45C {
    u8 _pad0xC[0xC];
    be<u32> mFn0xC;
};

struct ReleaseGlobalObj0225F45C {
    u8 _pad0x14[0x14];
    gptr<ReleaseGlobalMid0225F45C> mMid0x14;
};

struct ReleaseGlobalSelf0225F45C {
    u8 _pad0x94C[0x94C];
    gptr<ReleaseGlobalObj0225F45C> mObj0x94C;
};

PAINTSPLASH_OFFSET(ReleaseGlobalSelf0225F45C, mObj0x94C, 0x94C);
PAINTSPLASH_OFFSET(ReleaseGlobalObj0225F45C, mMid0x14, 0x14);
PAINTSPLASH_OFFSET(ReleaseGlobalMid0225F45C, mFn0xC, 0xC);

static void releaseGlobal_0225F45C(ReleaseGlobalSelf0225F45C* self)
{
    PAINTSPLASH_FUNC(0x0225F45C, void, self);
    ReleaseGlobalObj0225F45C* obj = self->mObj0x94C.get();
    if (obj != nullptr) {
        u32 fn = obj->mMid0x14->mFn0xC;
        gabi::call_ptr<void>(fn, obj, 3), self->mObj0x94C = nullptr;
    }
}

VERIFY(0x0225F45C, releaseGlobal_0225F45C);
