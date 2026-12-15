#include "paintsplash.h"

struct Virtual0200A8E4 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
    u8 _pad0x20[0xAC];
    be<u32> mFunc0xCC;
};

struct Self0200A8E4 {
    gptr<Virtual0200A8E4> mVtbl0x0;
};

PAINTSPLASH_OFFSET(Self0200A8E4, mVtbl0x0, 0x0);
PAINTSPLASH_OFFSET(Virtual0200A8E4, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Virtual0200A8E4, mFunc0xCC, 0xCC);

static void callVirtualsAndStore_0200A8E4(Self0200A8E4* self)
{
    PAINTSPLASH_FUNC(0x0200A8E4, void, self);
    u32 firstResult = gabi::call_ptr<u32>(self->mVtbl0x0->mFunc0x1C, self);
    u32 secondResult = gabi::call_ptr<u32>(self->mVtbl0x0->mFunc0xCC, self);
    u32 finalResult = gabi::call<u32>(0x0200A8DC, firstResult);
    *gabi::at<be<u8>>(secondResult) = (u8)finalResult;
}

VERIFY(0x0200A8E4, callVirtualsAndStore_0200A8E4);
