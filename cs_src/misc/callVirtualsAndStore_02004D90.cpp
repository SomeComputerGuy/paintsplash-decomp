#include "paintsplash.h"

struct Virtual02004D90 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
    u8 _pad0x20[0xAC];
    be<u32> mFunc0xCC;
};

struct Self02004D90 {
    gptr<Virtual02004D90> mVtbl0x0;
};

PAINTSPLASH_OFFSET(Self02004D90, mVtbl0x0, 0x0);
PAINTSPLASH_OFFSET(Virtual02004D90, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Virtual02004D90, mFunc0xCC, 0xCC);

static void callVirtualsAndStore_02004D90(Self02004D90* self)
{
    PAINTSPLASH_FUNC(0x02004D90, void, self);
    u32 firstResult = gabi::call_ptr<u32>(self->mVtbl0x0->mFunc0x1C, self);
    u32 secondResult = gabi::call_ptr<u32>(self->mVtbl0x0->mFunc0xCC, self);
    u32 finalResult = gabi::call<u32>(0x02004D88, firstResult);
    *gabi::at<be<u32>>(secondResult) = finalResult;
}

VERIFY(0x02004D90, callVirtualsAndStore_02004D90);
