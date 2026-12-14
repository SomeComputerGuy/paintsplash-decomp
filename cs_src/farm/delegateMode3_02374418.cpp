#include "paintsplash.h"

struct DelegateVTable02374418 {
    u8 _pad0x0C[0x0C];
    gfn mSlot3;
};

struct DelegateInner02374418 {
    u8 _pad0x1C[0x1C];
    gptr<DelegateVTable02374418> mVtable;
};

struct DelegateOuter02374418 {
    u8 _pad0x10[0x10];
    gptr<DelegateInner02374418> mInner;
};

PAINTSPLASH_OFFSET(DelegateVTable02374418, mSlot3, 0x0C);
PAINTSPLASH_OFFSET(DelegateInner02374418, mVtable, 0x1C);
PAINTSPLASH_OFFSET(DelegateOuter02374418, mInner, 0x10);

static u32 delegateMode3_02374418(DelegateOuter02374418* self)
{
    PAINTSPLASH_FUNC(0x02374418, u32, self);
    DelegateInner02374418* inner = self->mInner.get();
    if (inner == nullptr) {
        return 0;
    }
    return gabi::call_ptr<u32>(inner->mVtable->mSlot3.get(), inner, 3);
}

VERIFY(0x02374418, delegateMode3_02374418);
