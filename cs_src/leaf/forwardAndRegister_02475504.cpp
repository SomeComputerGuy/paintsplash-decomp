#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02475504 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton02475504, mRegistered0x14, 0x14);

static void forwardAndRegister_02475504(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02475504, void, first, second);
    gabi::call<void>(0x02212374u, g_100B5F54.get(), first, second);
    Singleton02475504* singleton = gabi::call<Singleton02475504*>(0x0211CF98u, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
}

VERIFY(0x02475504, forwardAndRegister_02475504);
