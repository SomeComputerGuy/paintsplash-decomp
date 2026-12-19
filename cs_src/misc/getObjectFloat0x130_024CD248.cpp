#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024CD248 {
    u8 _pad0x0[0x14];
    be<u32> mField0x14;
};

struct Object024CD248 {
    u8 _pad0x0[0x130];
    be<f32> mField0x130;
};

PAINTSPLASH_OFFSET(Singleton024CD248, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Object024CD248, mField0x130, 0x130);

static f32 getObjectFloat0x130_024CD248(u32 arg1)
{
    PAINTSPLASH_FUNC(0x024CD248, f32, arg1);
    u32 inner = gabi::call<u32>(0x02414A40, arg1);
    u32 linked = gabi::call<u32>(0x021348B0, inner);
    Singleton024CD248* singleton = gabi::call<Singleton024CD248*>(0x0211CF98, g_100B5F3C.get());
    singleton->mField0x14 = 1u;
    return gabi::at<Object024CD248>(linked)->mField0x130;
}

VERIFY(0x024CD248, getObjectFloat0x130_024CD248);
