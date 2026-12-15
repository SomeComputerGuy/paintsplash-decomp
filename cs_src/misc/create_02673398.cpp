#include "paintsplash.h"

struct VTable02673398 {
    u8 _pad0x34[0x34];
    gfn mFunc0x34;
};

struct Inner02673398 {
    u8 _pad0x2B4[0x2B4];
    gptr<VTable02673398> mVTable0x2B4;
};

struct Self02673398 {
    be<u32> mVTable0x0;
    gptr<Inner02673398> mInner0x4;
};

PAINTSPLASH_OFFSET(VTable02673398, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Inner02673398, mVTable0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Self02673398, mVTable0x0, 0x0);
PAINTSPLASH_OFFSET(Self02673398, mInner0x4, 0x4);

static void create02673398(Self02673398* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02673398, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mVTable0x0 = 0x100957B0u;
    gabi::call<void>(0x0267334C, self);
    Inner02673398* inner = self->mInner0x4.get();
    if (inner != nullptr) {
        gabi::call_ptr<void>(inner->mVTable0x2B4->mFunc0x34.get(), inner);
    }
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02673398, create02673398);
