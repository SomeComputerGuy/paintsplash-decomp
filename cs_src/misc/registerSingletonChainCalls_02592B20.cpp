#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02592B20 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton02592B20, mRegistered0x14, 0x14);

static u32 registerSingletonChainCalls_02592B20(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02592B20, u32, self, arg);
    Singleton02592B20* singleton = gabi::call<Singleton02592B20*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u; u32 first = gabi::call<u32>(0x02642C78, arg);
    u32 second = gabi::call<u32>(0x0264303C, first);
    return gabi::call<u32>(0x0211E278, self, second);
}

VERIFY(0x02592B20, registerSingletonChainCalls_02592B20);
