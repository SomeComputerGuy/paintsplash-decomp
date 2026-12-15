#include "paintsplash.h"

struct Inner0224A278 {
    u8 _pad0x14[0x14];
    gfn mFunc0x14;
};

struct Sub0224A278 {
    be<u32> mField0x0;
    gptr<Inner0224A278> mInner0x4;
};

struct Result0224A278 {
    be<s32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u8> mField0xC;
};

struct Self0224A278 {
    u8 _pad0x60[0x60];
    Sub0224A278 mSub0x60;
    u8 _pad0x118[0xB0];
    Result0224A278 mResult0x118;
};

PAINTSPLASH_OFFSET(Inner0224A278, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Sub0224A278, mInner0x4, 0x4);
PAINTSPLASH_OFFSET(Self0224A278, mSub0x60, 0x60);
PAINTSPLASH_OFFSET(Self0224A278, mResult0x118, 0x118);

static void fillLookupResult_0224A278(u32 unused, Self0224A278* self)
{
    PAINTSPLASH_FUNC(0x0224A278, void, unused, self);
    Result0224A278* result = &self->mResult0x118;
    s32 field0 = result->mField0x0.get();
    gabi::call_ptr<void>(self->mSub0x60.mInner0x4->mFunc0x14.get(), gabi::at<Sub0224A278>(gabi::ea(self) + 0x60u));
    u32 subField = self->mSub0x60.mField0x0.get();
    if (field0 != 0) {
        u32 value = gabi::call<u32>(0x0228C4F8, result->mField0x0.get(), subField);
        result->mField0x4 = value;
        if (value == 0u) {
            gabi::call_ptr<void>(self->mSub0x60.mInner0x4->mFunc0x14.get(), gabi::at<Sub0224A278>(gabi::ea(self) + 0x60u));
            result->mField0x8 = gabi::call<u32>(0x0228C71C, result->mField0x0.get(), self->mSub0x60.mField0x0.get());
        }
        result->mField0x0 = 0;
        result->mField0xC = (u8)result->mField0x0.get();
        return;
    }
    u32 value = gabi::call<u32>(0x0228C430, subField);
    result->mField0x4 = value;
    if (value == 0u) {
        gabi::call_ptr<void>(self->mSub0x60.mInner0x4->mFunc0x14.get(), gabi::at<Sub0224A278>(gabi::ea(self) + 0x60u));
        result->mField0x8 = gabi::call<u32>(0x0228C654, self->mSub0x60.mField0x0.get());
    }
    result->mField0xC = 0;
}

VERIFY(0x0224A278, fillLookupResult_0224A278);
