#include "paintsplash.h"

struct DelegateVTable0237B72C {
    u8 _pad0x0C[0x0C];
    gfn mSlot3;
};

struct DelegateInner0237B72C {
    u8 _pad0x24[0x24];
    gptr<DelegateVTable0237B72C> mVtable;
};

struct DelegateOuter0237B72C {
    u8 _pad0x10[0x10];
    gptr<DelegateInner0237B72C> mInner;
};

PAINTSPLASH_OFFSET(DelegateVTable0237B72C, mSlot3, 0x0C);
PAINTSPLASH_OFFSET(DelegateInner0237B72C, mVtable, 0x24);
PAINTSPLASH_OFFSET(DelegateOuter0237B72C, mInner, 0x10);

static u32 delegateMode3_0237B72C(DelegateOuter0237B72C* self)
{
    PAINTSPLASH_FUNC(0x0237B72C, u32, self);
    DelegateInner0237B72C* inner = self->mInner.get();
    if (inner == nullptr) {
        return 0;
    }
    return gabi::call_ptr<u32>(inner->mVtable->mSlot3.get(), inner, 3);
}

VERIFY(0x0237B72C, delegateMode3_0237B72C);
