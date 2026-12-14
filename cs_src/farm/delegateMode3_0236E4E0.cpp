#include "paintsplash.h"

struct DelegateVTable0236E4E0 {
    u8 _pad0x0C[0x0C];
    gfn mSlot3;
};

struct DelegateInner0236E4E0 {
    u8 _pad0x1C[0x1C];
    gptr<DelegateVTable0236E4E0> mVtable;
};

struct DelegateOuter0236E4E0 {
    u8 _pad0x10[0x10];
    gptr<DelegateInner0236E4E0> mInner;
};

PAINTSPLASH_OFFSET(DelegateVTable0236E4E0, mSlot3, 0x0C);
PAINTSPLASH_OFFSET(DelegateInner0236E4E0, mVtable, 0x1C);
PAINTSPLASH_OFFSET(DelegateOuter0236E4E0, mInner, 0x10);

static u32 delegateMode3_0236E4E0(DelegateOuter0236E4E0* self)
{
    PAINTSPLASH_FUNC(0x0236E4E0, u32, self);
    DelegateInner0236E4E0* inner = self->mInner.get();
    if (inner == nullptr) {
        return 0;
    }
    return gabi::call_ptr<u32>(inner->mVtable->mSlot3.get(), inner, 3);
}

VERIFY(0x0236E4E0, delegateMode3_0236E4E0);
