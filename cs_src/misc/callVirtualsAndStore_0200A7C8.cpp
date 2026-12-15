#include "paintsplash.h"

struct Virtual0200A7C8 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
    u8 _pad0x20[0xAC];
    be<u32> mFunc0xCC;
};

struct Self0200A7C8 {
    gptr<Virtual0200A7C8> mVtbl0x0;
};

PAINTSPLASH_OFFSET(Self0200A7C8, mVtbl0x0, 0x0);
PAINTSPLASH_OFFSET(Virtual0200A7C8, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Virtual0200A7C8, mFunc0xCC, 0xCC);

static void callVirtualsAndStore_0200A7C8(Self0200A7C8* self)
{
    PAINTSPLASH_FUNC(0x0200A7C8, void, self);
    u32 firstResult = gabi::call_ptr<u32>(self->mVtbl0x0->mFunc0x1C, self);
    u32 secondResult = gabi::call_ptr<u32>(self->mVtbl0x0->mFunc0xCC, self);
    u32 finalResult = gabi::call<u32>(0x0200A7B4, firstResult);
    *gabi::at<be<u8>>(secondResult) = (u8)finalResult;
}

VERIFY(0x0200A7C8, callVirtualsAndStore_0200A7C8);
