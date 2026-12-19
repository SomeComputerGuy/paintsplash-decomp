#include "paintsplash.h"
#include "g_globals.h"

struct FlagHolder0251DA64 {
    u8 _pad0x14[0x14];
    be<u32> mReady0x14;
};

PAINTSPLASH_OFFSET(FlagHolder0251DA64, mReady0x14, 0x14);

static u32 markGlobalAfterTwoCalls_0251DA64(u32 arg3)
{
    PAINTSPLASH_FUNC(0x0251DA64, u32, arg3);
    u32 value = gabi::call<u32>(0x0226DBCC, arg3);
    gabi::call<void>(0x0226194C, value); u32 object = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlagHolder0251DA64>(object)->mReady0x14 = 1u;
    return object;
}

VERIFY(0x0251DA64, markGlobalAfterTwoCalls_0251DA64);
