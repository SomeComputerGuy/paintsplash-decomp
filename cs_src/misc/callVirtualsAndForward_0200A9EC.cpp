#include "paintsplash.h"

struct Virtual0200A9EC {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
    u8 _pad0x20[0x5C];
    be<u32> mFunc0x7C;
};

struct Self0200A9EC {
    gptr<Virtual0200A9EC> mVtbl0x0;
};

PAINTSPLASH_OFFSET(Self0200A9EC, mVtbl0x0, 0x0);
PAINTSPLASH_OFFSET(Virtual0200A9EC, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Virtual0200A9EC, mFunc0x7C, 0x7C);

static void callVirtualsAndForward_0200A9EC(Self0200A9EC* self)
{
    PAINTSPLASH_FUNC(0x0200A9EC, void, self);
    u32 firstResult = gabi::call_ptr<u32>(self->mVtbl0x0->mFunc0x1C, self);
    u32 secondResult = gabi::call_ptr<u32>(self->mVtbl0x0->mFunc0x7C, self, 0u);
    u32 nestedArgument = (u32)*gabi::at<be<u32>>(secondResult);
    gabi::call<void>(0x0200A94C, firstResult, nestedArgument);
}

VERIFY(0x0200A9EC, callVirtualsAndForward_0200A9EC);
