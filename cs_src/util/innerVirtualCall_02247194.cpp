#include "paintsplash.h"

struct Vtable_02247194 {
    u8 _pad0x0[0xC];
    be<u32> mSlot0xC;
};

PAINTSPLASH_OFFSET(Vtable_02247194, mSlot0xC, 0xC);

struct Inner_02247194 {
    gptr<Vtable_02247194> mVtable;
};

struct Outer_02247194 {
    u8 _pad0x0[0xC];
    gptr<Inner_02247194> mInner;
};

PAINTSPLASH_OFFSET(Outer_02247194, mInner, 0xC);

static u32 callInnerSlot0xC_02247194(Outer_02247194* self)
{
    PAINTSPLASH_FUNC(0x02247194, u32, self);
    Inner_02247194* inner = self->mInner;
    if (inner == nullptr)
        return 0;
    u32 fn = inner->mVtable->mSlot0xC;
    return gabi::tail_ptr<u32>(fn, inner, self);
}

VERIFY(0x02247194, callInnerSlot0xC_02247194);
