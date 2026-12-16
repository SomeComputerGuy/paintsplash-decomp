#include "paintsplash.h"

struct Inner023DA3F0 {
    be<u32> mField0x0;
};

struct Holder023DA3F0 {
    u8 _pad0x4[0x4];
    gptr<Inner023DA3F0> mInner0x4;
};

PAINTSPLASH_OFFSET(Holder023DA3F0, mInner0x4, 0x4);

struct VTable023DA3F0 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

PAINTSPLASH_OFFSET(VTable023DA3F0, mFunc0x1C, 0x1C);

struct Resolved023DA3F0 {
    u8 _pad0x1C[0x1C];
    gptr<VTable023DA3F0> mVtable0x1C;
};

PAINTSPLASH_OFFSET(Resolved023DA3F0, mVtable0x1C, 0x1C);

static u32 callResolvedVirtual0x1C_023DA3F0(Holder023DA3F0* self)
{
    PAINTSPLASH_FUNC(0x023DA3F0, u32, self);
    Resolved023DA3F0* resolved = gabi::at<Resolved023DA3F0>(gabi::call<u32>(0x023DA2E4, self->mInner0x4.get()));
    return gabi::call_ptr<u32>(resolved->mVtable0x1C->mFunc0x1C, resolved);
}

VERIFY(0x023DA3F0, callResolvedVirtual0x1C_023DA3F0);
