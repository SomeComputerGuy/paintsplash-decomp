#include "paintsplash.h"
#include "g_globals.h"

struct LockedSingleton025694BC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedSingleton025694BC, mField0x14, 0x14);

static void convertPairAndCall_025694BC(u32 self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x025694BC, void, self, first, second);
    u32 secondConverted = gabi::call<u32>(0x0211E564, second);
    u32 firstConverted = gabi::call<u32>(0x0211E564, first);
    u32 joined = gabi::call<u32>(0x021EF9A8, firstConverted, secondConverted);
    u32 kept = gabi::call<u32>(0x0226DBCC, self);
    gabi::call<void>(0x022EC12C, kept, joined);
    u32 locked = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<LockedSingleton025694BC>(locked)->mField0x14 = 1u;
}
VERIFY(0x025694BC, convertPairAndCall_025694BC);
