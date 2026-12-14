#include "paintsplash.h"

struct DelegateVTable02370F58 {
    u8 _pad0x0C[0x0C];
    gfn mSlot3;
};

struct DelegateInner02370F58 {
    u8 _pad0x1C[0x1C];
    gptr<DelegateVTable02370F58> mVtable;
};

struct DelegateOuter02370F58 {
    u8 _pad0x10[0x10];
    gptr<DelegateInner02370F58> mInner;
};

PAINTSPLASH_OFFSET(DelegateVTable02370F58, mSlot3, 0x0C);
PAINTSPLASH_OFFSET(DelegateInner02370F58, mVtable, 0x1C);
PAINTSPLASH_OFFSET(DelegateOuter02370F58, mInner, 0x10);

static u32 delegateMode3_02370F58(DelegateOuter02370F58* self)
{
    PAINTSPLASH_FUNC(0x02370F58, u32, self);
    DelegateInner02370F58* inner = self->mInner.get();
    if (inner == nullptr) {
        return 0;
    }
    return gabi::call_ptr<u32>(inner->mVtable->mSlot3.get(), inner, 3);
}

VERIFY(0x02370F58, delegateMode3_02370F58);
