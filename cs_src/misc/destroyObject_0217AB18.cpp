#include "paintsplash.h"

struct Inner0217AB18 {
    u8 _pad0x34[0x34];
    gfn mFunc0x34;
};

struct Object0217AB18 {
    u8 _pad0x1[1];
    be<u8> mByte0x1;
    be<u8> mByte0x2;
    u8 _pad0x3[1];
    gptr<Inner0217AB18> mInner0x4;
};

PAINTSPLASH_OFFSET(Inner0217AB18, mFunc0x34, 0x34);
PAINTSPLASH_OFFSET(Object0217AB18, mByte0x1, 0x1);
PAINTSPLASH_OFFSET(Object0217AB18, mByte0x2, 0x2);
PAINTSPLASH_OFFSET(Object0217AB18, mInner0x4, 0x4);

static u32 destroyObject_0217AB18(Object0217AB18* self)
{
    PAINTSPLASH_FUNC(0x0217AB18, u32, self);
    if (self->mByte0x1.get() == 0) {
        return gabi::ea(self);
    }
    if (self->mByte0x2.get() == 0) {
        gabi::call_ptr<void>(self->mInner0x4->mFunc0x34.get(), self);
    }
    return gabi::call<u32>(0x0217A82Cu, self);
}

VERIFY(0x0217AB18, destroyObject_0217AB18);
