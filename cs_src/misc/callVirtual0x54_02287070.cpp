#include "paintsplash.h"

struct Vtable02287070 {
    u8 _pad0x54[0x54];
    be<u32> mFunc0x54;
};

struct Inner02287070 {
    gptr<Vtable02287070> mVtable;
};

struct Self02287070 {
    u8 _pad0x54[0x54];
    gptr<Inner02287070> mInner0x54;
};

PAINTSPLASH_OFFSET(Vtable02287070, mFunc0x54, 0x54);
PAINTSPLASH_OFFSET(Self02287070, mInner0x54, 0x54);

static void callVirtual0x54_02287070(Self02287070* self, u32 arg2, u32 buffer)
{
    PAINTSPLASH_FUNC(0x02287070, void, self, arg2, buffer);
    be<u8>* dst = gabi::at<be<u8>>(buffer);
    *dst++ = 0;
    *dst = 0;
    if (buffer == 0x1012611Cu) {
        *gabi::at<be<u8>>(buffer + 2) = 0;
    }
    Inner02287070* inner = self->mInner0x54;
    gabi::tail_ptr<void>(inner->mVtable->mFunc0x54, inner, self, arg2);
}

VERIFY(0x02287070, callVirtual0x54_02287070);
