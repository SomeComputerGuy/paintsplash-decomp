#include "paintsplash.h"

struct Vtable02286FE8 {
    u8 _pad0x34[0x34];
    be<u32> mFunc0x34;
};

struct Inner02286FE8 {
    gptr<Vtable02286FE8> mVtable;
};

struct Self02286FE8 {
    u8 _pad0x54[0x54];
    gptr<Inner02286FE8> mInner0x54;
};

PAINTSPLASH_OFFSET(Vtable02286FE8, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Self02286FE8, mInner0x54, 0x54);

static void callVirtual0x34_02286FE8(Self02286FE8* self, u32 arg2, u32 buffer)
{
    PAINTSPLASH_FUNC(0x02286FE8, void, self, arg2, buffer);
    be<u8>* dst = gabi::at<be<u8>>(buffer);
    *dst++ = 0;
    *dst = 0;
    if (buffer == 0x1012611Cu) {
        *gabi::at<be<u8>>(buffer + 2) = 0;
    }
    Inner02286FE8* inner = self->mInner0x54;
    gabi::tail_ptr<void>(inner->mVtable->mFunc0x34, inner, self, arg2);
}

VERIFY(0x02286FE8, callVirtual0x34_02286FE8);
