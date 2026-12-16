#include "paintsplash.h"

struct Self025A1298 {
    u8 _pad0x918[0x918];
    gptr<be<u32>> mInnerPtr0x918;
};

struct Inner025A1298 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct Local025A1298 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Self025A1298, mInnerPtr0x918, 0x918);
PAINTSPLASH_OFFSET(Inner025A1298, mField0x4, 0x4);

static u32 accessWithMutex025A1298(Self025A1298* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x025A1298, u32, self, arg2);
    u32 owner = gabi::call<u32>(0x026D5C78, self);
    gabi::call<void>(0xC0004708, owner + 0x928);
    u32 innerValue = *gabi::at<be<u32>>(gabi::ea(self->mInnerPtr0x918.get()) + 0x4);
    u32 first = gabi::call<u32>(0x026D0B44, innerValue, arg2);
    u32 innerValue2 = *gabi::at<be<u32>>(gabi::ea(self->mInnerPtr0x918.get()) + 0x4);
    u32 second = gabi::call<u32>(0x026D0E7C, innerValue2, first);
    if (second != 2) {
        u32 owner2 = gabi::call<u32>(0x026D5C78, second);
        gabi::call<void>(0xC00047B0, owner2 + 0x928);
        return 0;
    }
    u32 innerValue3 = *gabi::at<be<u32>>(gabi::ea(self->mInnerPtr0x918.get()) + 0x4);
    u32 third = gabi::call<u32>(0x026D0CAC, innerValue3, first);
    gabi::Local<Local025A1298> local; local->mField0x0 = 0xFFFFFFFFu; local->mField0x8 = 0; local->mField0x4 = 0xFFFFFFFFu; u32 innerValue4 = *gabi::at<be<u32>>(gabi::ea(self->mInnerPtr0x918.get()) + 0x4);
    u32 callResult = gabi::call<u32>(0x026D2408, innerValue4, third, local.get()); u32 flag = (u32)local->mField0x8; u32 owner3 = gabi::call<u32>(0x026D5C78, callResult);
    gabi::call<void>(0xC00047B0, owner3 + 0x928);
    return flag ? 1u : 0u;
}

VERIFY(0x025A1298, accessWithMutex025A1298);
