#include "paintsplash.h"

struct Inner02121268 {
    u8 _pad0x131D[0x131D];
    be<u8> mFlag0x131D;
};

PAINTSPLASH_OFFSET(Inner02121268, mFlag0x131D, 0x131D);

struct Object02121268 {
    u8 _pad0x18[0x18];
    gptr<Inner02121268> mInner0x18;
};

PAINTSPLASH_OFFSET(Object02121268, mInner0x18, 0x18);

struct Global02121268 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};

PAINTSPLASH_OFFSET(Global02121268, mField0x34, 0x34);

static void call0217BB04WithGlobalField0x34IfFlagSet_02121268(Object02121268* self)
{
    PAINTSPLASH_FUNC(0x02121268, void, self);
    Inner02121268* inner = self->mInner0x18;
    u8 flag = inner->mFlag0x131D;
    if (flag == 0u) {
        return;
    }
    u32 globalAddress = *gabi::at<be<u32>>(0x100B5F44u & ~3u);
    Global02121268* globalObject = gabi::at<Global02121268>(globalAddress);
    u32 value = globalObject->mField0x34;
    gabi::call<void>(0x0217BB04, value);
}

VERIFY(0x02121268, call0217BB04WithGlobalField0x34IfFlagSet_02121268);
