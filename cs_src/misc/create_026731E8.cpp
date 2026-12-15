#include "paintsplash.h"

struct VTable026731E8 {
    u8 _pad0x34[0x34];
    gfn mFunc0x34;
};

struct Inner026731E8 {
    u8 _pad0x2B4[0x2B4];
    gptr<VTable026731E8> mVTable0x2B4;
};

struct Self026731E8 {
    be<u32> mVTable0x0;
    gptr<Inner026731E8> mInner0x4;
};

PAINTSPLASH_OFFSET(VTable026731E8, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Inner026731E8, mVTable0x2B4, 0x2B4);
PAINTSPLASH_OFFSET(Self026731E8, mVTable0x0, 0x0);
PAINTSPLASH_OFFSET(Self026731E8, mInner0x4, 0x4);

static void create026731E8(Self026731E8* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026731E8, void, self, flags);
    if (self == nullptr) {
        return;
    }
    self->mVTable0x0 = 0x10095760u;
    gabi::call<void>(0x0267319C, self);
    Inner026731E8* inner = self->mInner0x4.get();
    if (inner != nullptr) {
        gabi::call_ptr<void>(inner->mVTable0x2B4->mFunc0x34.get(), inner);
    }
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x026731E8, create026731E8);
