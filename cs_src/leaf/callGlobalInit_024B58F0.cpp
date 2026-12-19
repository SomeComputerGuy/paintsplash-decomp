#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedObject024B58F0 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject024B58F0, mFlag0x14, 0x14);

static void callGlobalInit_024B58F0()
{
    PAINTSPLASH_FUNC(0x024B58F0, void);
    u32 manager = g_100B5F40.get();
    u32 sourceObj = gabi::load<u32>(manager + 0x80u); u32 result = gabi::call<u32>(0x02159148, sourceObj, 0); gabi::call<void>(0x02158C28, result, 0x10058C15u); u32 flagged = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<FlaggedObject024B58F0>(flagged)->mFlag0x14 = 1;
}

VERIFY(0x024B58F0, callGlobalInit_024B58F0);
