#include "paintsplash.h"

struct Vtable0228702C {
    u8 _pad0x4C[0x4C];
    be<u32> mFunc0x4C;
};

struct Inner0228702C {
    gptr<Vtable0228702C> mVtable;
};

struct Self0228702C {
    u8 _pad0x54[0x54];
    gptr<Inner0228702C> mInner0x54;
};

PAINTSPLASH_OFFSET(Vtable0228702C, mFunc0x4C, 0x4C);
PAINTSPLASH_OFFSET(Self0228702C, mInner0x54, 0x54);

static void callVirtual0x4C_0228702C(Self0228702C* self, u32 arg2, u32 buffer)
{
    PAINTSPLASH_FUNC(0x0228702C, void, self, arg2, buffer);
    be<u8>* dst = gabi::at<be<u8>>(buffer);
    *dst++ = 0;
    *dst = 0;
    if (buffer == 0x1012611Cu) {
        *gabi::at<be<u8>>(buffer + 2) = 0;
    }
    Inner0228702C* inner = self->mInner0x54;
    gabi::tail_ptr<void>(inner->mVtable->mFunc0x4C, inner, self, arg2);
}

VERIFY(0x0228702C, callVirtual0x4C_0228702C);
