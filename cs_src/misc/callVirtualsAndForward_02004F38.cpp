#include "paintsplash.h"

struct Virtual02004F38 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
    u8 _pad0x20[0x5C];
    be<u32> mFunc0x7C;
};

struct Self02004F38 {
    gptr<Virtual02004F38> mVtbl0x0;
};

PAINTSPLASH_OFFSET(Self02004F38, mVtbl0x0, 0x0);
PAINTSPLASH_OFFSET(Virtual02004F38, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Virtual02004F38, mFunc0x7C, 0x7C);

static void callVirtualsAndForward_02004F38(Self02004F38* self)
{
    PAINTSPLASH_FUNC(0x02004F38, void, self);
    u32 firstResult = gabi::call_ptr<u32>(self->mVtbl0x0->mFunc0x1C, self);
    u32 secondResult = gabi::call_ptr<u32>(self->mVtbl0x0->mFunc0x7C, self, 0u);
    u32 nestedArgument = (u32)*gabi::at<be<u32>>(secondResult);
    gabi::call<void>(0x02004EA4, firstResult, nestedArgument);
}

VERIFY(0x02004F38, callVirtualsAndForward_02004F38);
