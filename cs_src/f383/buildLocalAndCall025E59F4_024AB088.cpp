#include "paintsplash.h"
#include "g_globals.h"

struct Source024AB088 {
    u8 _pad0x3418[0x3418];
    be<u32> mField0x3418;
    be<u32> mField0x341C;
    be<u32> mField0x3420;
    be<u32> mField0x3424;
};

struct Local024AB088 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Flag024AB088 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Source024AB088, mField0x3418, 0x3418);
PAINTSPLASH_OFFSET(Source024AB088, mField0x341C, 0x341C);
PAINTSPLASH_OFFSET(Source024AB088, mField0x3420, 0x3420);
PAINTSPLASH_OFFSET(Source024AB088, mField0x3424, 0x3424);
PAINTSPLASH_OFFSET(Flag024AB088, mField0x14, 0x14);

static void buildLocalAndCall025E59F4_024AB088(u32 argR3, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x024AB088, void, argR3, first, second, third);
    u32 chained = gabi::call<u32>(0x02414A40, argR3); Source024AB088* source = gabi::call<Source024AB088*>(0x021348B0, chained); gabi::Local<Local024AB088> local; local->mField0x0 = source->mField0x3418; local->mField0x4 = source->mField0x341C; local->mField0x8 = source->mField0x3420; local->mField0xC = source->mField0x3424;
    gabi::call<void>(0x025E59F4, argR3, local.get(), first, second, third); Flag024AB088* flag = gabi::call<Flag024AB088*>(0x0211CF98, g_100B5F3C.get()); flag->mField0x14 = 1u;
}

VERIFY(0x024AB088, buildLocalAndCall025E59F4_024AB088);
