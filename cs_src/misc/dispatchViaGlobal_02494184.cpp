#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02494184 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Level202494184 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Singleton02494184, mRegistered0x14, 0x14);
PAINTSPLASH_OFFSET(Level202494184, mField0x20, 0x20);

static u32 dispatchViaGlobal_02494184(u32 arg1, u32 arg2, u32 arg3, u32 arg4)
{
    PAINTSPLASH_FUNC(0x02494184, u32, arg1, arg2, arg3, arg4);
    u32 level1 = g_100B5F40.get();
    u32 level2Addr = gabi::load<u32>(level1 + 0x88u);
    Level202494184* level2 = gabi::at<Level202494184>(level2Addr);
    u32 result = gabi::call<u32>(0x02123624, level2->mField0x20.get(), arg1, arg2, arg3, arg4);
    Singleton02494184* singleton = gabi::call<Singleton02494184*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
    return result;
}

VERIFY(0x02494184, dispatchViaGlobal_02494184);
