#include "paintsplash.h"

struct Singleton025A283C {
    u8 _pad0x36C[0x36C];
    be<u32> mObject0x36C;
};

PAINTSPLASH_OFFSET(Singleton025A283C, mObject0x36C, 0x36C);

PAINTSPLASH_OPAQUE(Object025A283C);

static void dispatchWithGlobals_025A283C(Object025A283C* self, f32 value1, f32 value2, f32 value3)
{
    PAINTSPLASH_FUNC(0x025A283C, void, self, value1, value2, value3);
    u32 singletonAddress = gabi::load<u32>(0x100B5F2Cu);
    gabi::call<void>(0x025B5E68u, (u32)gabi::at<Singleton025A283C>(singletonAddress)->mObject0x36C, self, value1, value2, value3, gabi::load<f32>(0x10087410u), gabi::load<f32>(0x1008740Cu), gabi::load<f32>(0x1008740Cu));
}

VERIFY(0x025A283C, dispatchWithGlobals_025A283C);
