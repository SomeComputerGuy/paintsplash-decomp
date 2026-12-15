#include "paintsplash.h"

struct Inner02008234 {
    u8 _pad0x00[0x0C];
    gfn mFunc0x0C;
};

struct Obj02008234 {
    be<u32> mRefCount;
    be<u8> mField0x04;
    u8 _pad0x05[0x13];
    gptr<Inner02008234> mInner0x18;
};

PAINTSPLASH_OFFSET(Obj02008234, mInner0x18, 0x18);
PAINTSPLASH_OFFSET(Inner02008234, mFunc0x0C, 0x0C);

static u32 releaseCount02008234(Obj02008234* self)
{
    PAINTSPLASH_FUNC(0x02008234, u32, self);
    self->mField0x04 = 0;
    u32 count = gabi::call<u32>(0x020274B4, self);
    if (count != 0) {
        return count;
    }
    u32 fn = self->mInner0x18->mFunc0x0C.get();
    gabi::call_ptr<void>(fn, self, 2u);
    return gabi::call<u32>(0x02006A78, self);
}

VERIFY(0x02008234, releaseCount02008234);
