#include "paintsplash.h"

struct DelegateVTable02286E5C {
    u8 _pad0x1C[0x1C];
    gfn mSlot7;
};

struct Delegate02286E5C {
    gptr<DelegateVTable02286E5C> mVtable;
};

struct DelegateHolder02286E5C {
    u8 _pad0x54[0x54];
    gptr<Delegate02286E5C> mDelegate;
};

PAINTSPLASH_OFFSET(DelegateVTable02286E5C, mSlot7, 0x1C);
PAINTSPLASH_OFFSET(Delegate02286E5C, mVtable, 0);
PAINTSPLASH_OFFSET(DelegateHolder02286E5C, mDelegate, 0x54);

static u32 forwardToDelegateSlot7_02286E5C(DelegateHolder02286E5C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02286E5C, u32, self, value);
    Delegate02286E5C* delegate = self->mDelegate.get();
    return gabi::call_ptr<u32>(delegate->mVtable->mSlot7.get(), delegate, self, value);
}

VERIFY(0x02286E5C, forwardToDelegateSlot7_02286E5C);
