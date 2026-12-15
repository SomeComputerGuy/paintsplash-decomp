#include "paintsplash.h"

struct Inner0204E608 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct Holder0204E608 {
    gptr<Inner0204E608> mInner0x0;
};

PAINTSPLASH_OFFSET(Inner0204E608, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Inner0204E608, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Holder0204E608, mInner0x0, 0x0);

static Inner0204E608* callIfInnerFieldSet_0204E608(u32 arg, Holder0204E608* holder, u32 value)
{
    PAINTSPLASH_FUNC(0x0204E608, Inner0204E608*, arg, holder, value);
    Inner0204E608* inner = holder->mInner0x0.get();
    inner->mField0x8 = value;
    gabi::call<void>(0x0204BC54, arg, holder);
    if (inner->mField0x4 == 0u)
        return inner;
    return gabi::at<Inner0204E608>(inner->mField0x4.get());
}

VERIFY(0x0204E608, callIfInnerFieldSet_0204E608);
