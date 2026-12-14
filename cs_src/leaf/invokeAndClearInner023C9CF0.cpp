#include "paintsplash.h"

struct InnerVtable023C9CF0 {
    u8 _pad0x34[0x34];
    gfn mSlot0x34;
};

struct Inner023C9CF0 {
    u8 _pad0x2B4[0x2B4];
    gptr<InnerVtable023C9CF0> mVtable0x2B4;
};

struct InvokeOwner023C9CF0 {
    u8 _pad0x1624[0x1624];
    gptr<Inner023C9CF0> mInner0x1624;
};

PAINTSPLASH_OFFSET(InnerVtable023C9CF0, mSlot0x34, 0x34);
PAINTSPLASH_OFFSET(Inner023C9CF0, mVtable0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(InvokeOwner023C9CF0, mInner0x1624, 0x1624);

static void invokeAndClearInner023C9CF0(InvokeOwner023C9CF0* self)
{
    PAINTSPLASH_FUNC(0x023C9CF0, void, self);
    Inner023C9CF0* inner = self->mInner0x1624;
    if (!inner) return;
    const u32 target = inner->mVtable0x2B4->mSlot0x34.get();
    gabi::call_ptr<void>(target, inner);
    self->mInner0x1624 = nullptr;
}

VERIFY(0x023C9CF0, invokeAndClearInner023C9CF0);
