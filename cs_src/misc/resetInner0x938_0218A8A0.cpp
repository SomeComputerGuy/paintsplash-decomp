#include "paintsplash.h"

struct Inner0218A8A0 {
    u8 _pad0xFC[0xFC];
    be<u32> mField0xFC;
    be<u32> mField0x100;
    be<u32> mField0x104;
    be<u32> mField0x108;
    be<u32> mField0x10C;
    be<u32> mField0x110;
};

struct Self0218A8A0 {
    u8 _pad0x938[0x938];
    gptr<Inner0218A8A0> mInner0x938;
};

PAINTSPLASH_OFFSET(Inner0218A8A0, mField0xFC, 0xFC);
PAINTSPLASH_OFFSET(Inner0218A8A0, mField0x110, 0x110);
PAINTSPLASH_OFFSET(Self0218A8A0, mInner0x938, 0x938);

static void resetInner0x938_0218A8A0(Self0218A8A0* self)
{
    PAINTSPLASH_FUNC(0x0218A8A0, void, self);
    Inner0218A8A0* inner = self->mInner0x938;
    if (inner->mField0x108.get() == 0) {
        return;
    }
    be<u32>* dst = gabi::at<be<u32>>(gabi::ea(inner) + 0xFC);
    *dst++ = gabi::at<be<u32>>(0x1001DCA0)->get();
    *dst++ = gabi::at<be<u32>>(0x1001E654)->get();
    *dst++ = inner->mField0x10C.get();
    *dst++ = 0;
    dst[1] = 11;
}

VERIFY(0x0218A8A0, resetInner0x938_0218A8A0);
