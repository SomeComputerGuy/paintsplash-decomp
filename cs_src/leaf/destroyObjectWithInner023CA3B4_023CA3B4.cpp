#include "paintsplash.h"

struct Vtable023CA3B4 {
    u8 _pad0x0C[0x0C];
    be<u32> mSlot0x0C;
};

struct Inner023CA3B4 {
    gptr<Vtable023CA3B4> mVtable0x00;
};

struct Self023CA3B4 {
    gptr<Inner023CA3B4> mInner0x00;
};

PAINTSPLASH_OFFSET(Vtable023CA3B4, mSlot0x0C, 0x0C);

static void destroyObjectWithInner023CA3B4(Self023CA3B4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x023CA3B4, void, self, flags);
    if (self == nullptr) {
        return;
    }
    Inner023CA3B4* inner = self->mInner0x00.get();
    if (inner != nullptr) {
        gabi::call_ptr<void>(inner->mVtable0x00->mSlot0x0C, inner, 3u);
    }
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x023CA3B4, destroyObjectWithInner023CA3B4);
