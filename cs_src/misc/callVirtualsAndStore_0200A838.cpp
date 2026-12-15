#include "paintsplash.h"

struct Virtual0200A838 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
    u8 _pad0x20[0xAC];
    be<u32> mFunc0xCC;
};

struct Self0200A838 {
    gptr<Virtual0200A838> mVtbl0x0;
};

PAINTSPLASH_OFFSET(Self0200A838, mVtbl0x0, 0x0);
PAINTSPLASH_OFFSET(Virtual0200A838, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Virtual0200A838, mFunc0xCC, 0xCC);

static void callVirtualsAndStore_0200A838(Self0200A838* self)
{
    PAINTSPLASH_FUNC(0x0200A838, void, self);
    u32 firstResult = gabi::call_ptr<u32>(self->mVtbl0x0->mFunc0x1C, self);
    u32 secondResult = gabi::call_ptr<u32>(self->mVtbl0x0->mFunc0xCC, self);
    u32 finalResult = gabi::call<u32>(0x0200A830, firstResult);
    *gabi::at<be<u32>>(secondResult) = finalResult;
}

VERIFY(0x0200A838, callVirtualsAndStore_0200A838);
