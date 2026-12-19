#include "paintsplash.h"
#include "g_globals.h"

struct Singleton025A2740 {
    u8 _pad0x36C[0x36C];
    be<u32> mObject0x36C;
};

PAINTSPLASH_OFFSET(Singleton025A2740, mObject0x36C, 0x36C);

PAINTSPLASH_OPAQUE(Object025A2740);

static void dispatchWithGlobals_025A2740(Object025A2740* self, f32 value1, f32 value2, f32 value3)
{
    PAINTSPLASH_FUNC(0x025A2740, void, self, value1, value2, value3);
    u32 singletonAddress = g_100B5F2C.get();
    gabi::call<void>(0x025B1CE0u, (u32)gabi::at<Singleton025A2740>(singletonAddress)->mObject0x36C, self, value1, value2, value3, g_10087410.get(), g_1008740C.get(), g_1008740C.get());
}

VERIFY(0x025A2740, dispatchWithGlobals_025A2740);
