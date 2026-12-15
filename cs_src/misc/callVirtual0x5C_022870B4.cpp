#include "paintsplash.h"

struct Vtable022870B4 {
    u8 _pad0x5C[0x5C];
    be<u32> mFunc0x5C;
};

struct Inner022870B4 {
    gptr<Vtable022870B4> mVtable;
};

struct Self022870B4 {
    u8 _pad0x54[0x54];
    gptr<Inner022870B4> mInner0x54;
};

PAINTSPLASH_OFFSET(Vtable022870B4, mFunc0x5C, 0x5C);
PAINTSPLASH_OFFSET(Self022870B4, mInner0x54, 0x54);

static void callVirtual0x5C_022870B4(Self022870B4* self, u32 arg2, u32 buffer)
{
    PAINTSPLASH_FUNC(0x022870B4, void, self, arg2, buffer);
    be<u8>* dst = gabi::at<be<u8>>(buffer);
    *dst++ = 0;
    *dst = 0;
    if (buffer == 0x1012611Cu) {
        *gabi::at<be<u8>>(buffer + 2) = 0;
    }
    Inner022870B4* inner = self->mInner0x54;
    gabi::tail_ptr<void>(inner->mVtable->mFunc0x5C, inner, self, arg2);
}

VERIFY(0x022870B4, callVirtual0x5C_022870B4);
