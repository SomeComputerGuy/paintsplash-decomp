#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024F9C1C {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024F9C1C, mRegistered0x14, 0x14);

static u32 getSingletonArrayEntryAndNotify_024F9C1C(u32 self1, u32 index)
{
    PAINTSPLASH_FUNC(0x024F9C1C, u32, self1, index);
    u32 step = gabi::call<u32>(0x02414A40, self1);
    step = gabi::call<u32>(0x021348B0, step);
    u32 arrayBase = gabi::call<u32>(0x021B5718, step);
    u32 entry = gabi::call<u32>(0x02134328, arrayBase + 0x128u + index * 0x98u);
    Singleton024F9C1C* singleton = gabi::call<Singleton024F9C1C*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
    return gabi::call<u32>(0x021B69B0, entry);
}

VERIFY(0x024F9C1C, getSingletonArrayEntryAndNotify_024F9C1C);
