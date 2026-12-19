#include "paintsplash.h"
#include "g_globals.h"

struct Result0228CF28 {
    u8 _pad0x8D[0x8D];
    be<u8> mField0x8D;
};

PAINTSPLASH_OFFSET(Result0228CF28, mField0x8D, 0x8D);

static u32 checkGlobalAndObjectFlag_0228CF28(u32 arg)
{
    PAINTSPLASH_FUNC(0x0228CF28, u32, arg);
    u32 result = gabi::call<u32>(0x0228CE10, arg); u32 holder = g_100B5ECC.get();
    if (gabi::load<u8>(holder) == 0)
        return 0u;
    if (gabi::at<Result0228CF28>(result)->mField0x8D == 0)
        return 0u;
    return 1u;
}

VERIFY(0x0228CF28, checkGlobalAndObjectFlag_0228CF28);
