#include "paintsplash.h"

struct Inner023DA3BC {
    be<u32> mField0x0;
};

struct Holder023DA3BC {
    u8 _pad0x4[0x4];
    gptr<Inner023DA3BC> mInner0x4;
};

PAINTSPLASH_OFFSET(Holder023DA3BC, mInner0x4, 0x4);

struct VTable023DA3BC {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

PAINTSPLASH_OFFSET(VTable023DA3BC, mFunc0x14, 0x14);

struct Resolved023DA3BC {
    u8 _pad0x1C[0x1C];
    gptr<VTable023DA3BC> mVtable0x1C;
};

PAINTSPLASH_OFFSET(Resolved023DA3BC, mVtable0x1C, 0x1C);

static u32 callResolvedVirtual0x14_023DA3BC(Holder023DA3BC* self)
{
    PAINTSPLASH_FUNC(0x023DA3BC, u32, self);
    Resolved023DA3BC* resolved = gabi::at<Resolved023DA3BC>(gabi::call<u32>(0x023DA2E4, self->mInner0x4.get()));
    return gabi::call_ptr<u32>(resolved->mVtable0x1C->mFunc0x14, resolved);
}

VERIFY(0x023DA3BC, callResolvedVirtual0x14_023DA3BC);
