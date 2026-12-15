#include "paintsplash.h"

struct Virtual02004E3C {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
    u8 _pad0x20[0xAC];
    be<u32> mFunc0xCC;
};

struct Self02004E3C {
    gptr<Virtual02004E3C> mVtbl0x0;
};

PAINTSPLASH_OFFSET(Self02004E3C, mVtbl0x0, 0x0);
PAINTSPLASH_OFFSET(Virtual02004E3C, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Virtual02004E3C, mFunc0xCC, 0xCC);

static void callVirtualsAndStore_02004E3C(Self02004E3C* self)
{
    PAINTSPLASH_FUNC(0x02004E3C, void, self);
    u32 firstResult = gabi::call_ptr<u32>(self->mVtbl0x0->mFunc0x1C, self);
    u32 secondResult = gabi::call_ptr<u32>(self->mVtbl0x0->mFunc0xCC, self);
    u32 finalResult = gabi::call<u32>(0x02004E34, firstResult);
    *gabi::at<be<u8>>(secondResult) = (u8)finalResult;
}

VERIFY(0x02004E3C, callVirtualsAndStore_02004E3C);
