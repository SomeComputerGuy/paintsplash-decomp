#include "paintsplash.h"

struct VirtualTarget025AB3E0 {
    u8 _pad0x54[0x54];
    be<u32> mFunc0x54;
};

struct Inner025AB3E0 {
    u8 _pad0xC[0xC];
    gptr<VirtualTarget025AB3E0> mTarget0xC;
};

struct Self025AB3E0 {
    u8 _pad0xB4[0xB4];
    be<u32> mField0xB4;
};

PAINTSPLASH_OFFSET(VirtualTarget025AB3E0, mFunc0x54, 0x54);
PAINTSPLASH_OFFSET(Inner025AB3E0, mTarget0xC, 0xC);
PAINTSPLASH_OFFSET(Self025AB3E0, mField0xB4, 0xB4);

static void callInnerAndSetField5_025AB3E0(Self025AB3E0* self, f32 value)
{
    PAINTSPLASH_FUNC(0x025AB3E0, void, self, value);
    Inner025AB3E0* inner = gabi::call<Inner025AB3E0*>(0x02414A40, gabi::at<Inner025AB3E0>(gabi::ea(self) + 0x80u));
    if (inner) {
        u32 func = inner->mTarget0xC->mFunc0x54.get();
        gabi::call_ptr<void>(func, inner, value);
    }
    self->mField0xB4 = 5;
}

VERIFY(0x025AB3E0, callInnerAndSetField5_025AB3E0);
