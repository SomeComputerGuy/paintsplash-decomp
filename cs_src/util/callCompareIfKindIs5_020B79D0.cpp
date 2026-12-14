#include "paintsplash.h"

struct Handle_020B79D0 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

struct Options_020B79D0 {
    be<s32> mKind0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Handle_020B79D0, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Options_020B79D0, mKind0x0, 0x0);
PAINTSPLASH_OFFSET(Options_020B79D0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Options_020B79D0, mField0x8, 0x8);

static u32 callCompareIfKindIs5_020B79D0(Handle_020B79D0* handle, Options_020B79D0* options, u8* input)
{
    PAINTSPLASH_FUNC(0x020B79D0, u32, handle, options, input);
    if (options->mKind0x0 != 5) return 0;
    return gabi::call<u32>(0x020D5674, (u32)handle->mField0xC, (u32)options->mField0x4, (u32)options->mField0x8, input);
}

VERIFY(0x020B79D0, callCompareIfKindIs5_020B79D0);
