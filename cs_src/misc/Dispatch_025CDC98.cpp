#include "paintsplash.h"

struct DispatchTarget_025CDC98 {
    u8 _opaque;
};

struct DispatchState_025CDC98 {
    u8 _pad0x4[4];
    gptr<DispatchTarget_025CDC98> mNext0x4;
    u8 _pad0x58[0x58 - 8];
    gptr<DispatchTarget_025CDC98> mTarget0x58;
    u8 _pad0x72[0x72 - 0x5C];
    be<u8> mFlag0x72;
};

PAINTSPLASH_OFFSET(DispatchState_025CDC98, mNext0x4, 0x4);
PAINTSPLASH_OFFSET(DispatchState_025CDC98, mTarget0x58, 0x58);
PAINTSPLASH_OFFSET(DispatchState_025CDC98, mFlag0x72, 0x72);

static u32 dispatch_025CDC98(DispatchState_025CDC98* self)
{
    PAINTSPLASH_FUNC(0x025CDC98, u32, self);
    if (self->mFlag0x72 == 0) {
        return gabi::call<u32>(0x025D8B44, self);
    }
    if (self->mTarget0x58.get() != nullptr) {
        return gabi::call<u32>(0x025D2EA0, self->mTarget0x58.get(), self);
    }
    if (self->mNext0x4.get() == nullptr) {
        return gabi::ea(self);
    }
    return gabi::call<u32>(0x025C03CC, self->mNext0x4.get(), self);
}

VERIFY(0x025CDC98, dispatch_025CDC98);
