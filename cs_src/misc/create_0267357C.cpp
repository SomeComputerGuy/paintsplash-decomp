#include "paintsplash.h"

struct VTable0267357C {
    u8 _pad0x34[0x34];
    gfn mFunc0x34;
};

struct Inner0267357C {
    u8 _pad0x2B4[0x2B4];
    gptr<VTable0267357C> mVTable0x2B4;
};

struct Self0267357C {
    be<u32> mVTable0x0;
    gptr<Inner0267357C> mInner0x4;
};

PAINTSPLASH_OFFSET(VTable0267357C, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Inner0267357C, mVTable0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Self0267357C, mVTable0x0, 0x0);
PAINTSPLASH_OFFSET(Self0267357C, mInner0x4, 0x4);

static void create0267357C(Self0267357C* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x0267357C, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mVTable0x0 = 0x100957D8u;
    gabi::call<void>(0x02673530, self);
    Inner0267357C* inner = self->mInner0x4.get();
    if (inner != nullptr) {
        gabi::call_ptr<void>(inner->mVTable0x2B4->mFunc0x34.get(), inner);
    }
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x0267357C, create0267357C);
