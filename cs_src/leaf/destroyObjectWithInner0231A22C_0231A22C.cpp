#include "paintsplash.h"

struct Vtable0231A22C {
    u8 _pad0x0C[0x0C];
    be<u32> mSlot0x0C;
};

struct Inner0231A22C {
    u8 _pad0x28[0x28];
    gptr<Vtable0231A22C> mVtable0x28;
};

struct Self0231A22C {
    gptr<Inner0231A22C> mInner0x00;
};

PAINTSPLASH_OFFSET(Vtable0231A22C, mSlot0x0C, 0x0C);
PAINTSPLASH_OFFSET(Inner0231A22C, mVtable0x28, 0x28);

static void destroyObjectWithInner0231A22C(Self0231A22C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0231A22C, void, self, flags);
    if (self == nullptr) {
        return;
    }
    Inner0231A22C* inner = self->mInner0x00.get();
    if (inner != nullptr) {
        gabi::call_ptr<void>(inner->mVtable0x28->mSlot0x0C, inner, 3u);
    }
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0231A22C, destroyObjectWithInner0231A22C);
