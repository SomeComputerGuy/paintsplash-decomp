#include "paintsplash.h"

struct Inner025A17EC {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x150[0x150 - 0x8];
    be<u32> mField0x150;
};

struct Self025A17EC {
    u8 _pad0x918[0x918];
    be<u32> mInnerPtr0x918;
};

PAINTSPLASH_OFFSET(Inner025A17EC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Inner025A17EC, mField0x150, 0x150);
PAINTSPLASH_OFFSET(Self025A17EC, mInnerPtr0x918, 0x918);

static u32 callInnerMethodsUnderLock025A17EC(Self025A17EC* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x025A17EC, u32, self, arg);
    u32 lockHolder = gabi::call<u32>(0x026D5C78, self);
    gabi::call<void>(0xC0004708u, gabi::at<u8>(lockHolder + 0x928u));
    u32 firstResult = gabi::call<u32>(0x026D0B44, gabi::at<Inner025A17EC>(self->mInnerPtr0x918)->mField0x4.get(), arg);
    u32 secondResult = gabi::call<u32>(0x026D0E7C, gabi::at<Inner025A17EC>(self->mInnerPtr0x918)->mField0x4.get(), firstResult);
    u32 thirdResult = gabi::call<u32>(0x026D0CAC, gabi::at<Inner025A17EC>(self->mInnerPtr0x918)->mField0x4.get(), firstResult);
    u32 fourthResult = gabi::call<u32>(0x026D36A8, gabi::at<Inner025A17EC>(self->mInnerPtr0x918)->mField0x150.get(), thirdResult);
    u32 unlockHolder = gabi::call<u32>(0x026D5C78, fourthResult);
    gabi::call<void>(0xC00047B0u, gabi::at<u8>(unlockHolder + 0x928u));
    return fourthResult;
}

VERIFY(0x025A17EC, callInnerMethodsUnderLock025A17EC);
