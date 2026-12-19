#include "paintsplash.h"
#include "g_globals.h"

struct FloatPair02591E6C {
    be<f32> mFirst0x0;
    be<f32> mSecond0x4;
};

PAINTSPLASH_OFFSET(FloatPair02591E6C, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(FloatPair02591E6C, mSecond0x4, 0x4);

struct FlagTarget02591E6C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(FlagTarget02591E6C, mField0x14, 0x14);

static void convertFloatsAndSubmit_02591E6C(u32 self, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02591E6C, void, self, first, second);
    u32 selfValue = self; f32 firstValue = first; f32 secondValue = second;
    u32 created = gabi::call<u32>(0x0265E8E0, selfValue); u32 value = gabi::load<u32>(created + 0xCu); gabi::Local<FloatPair02591E6C> local; local->mFirst0x0 = firstValue; local->mSecond0x4 = secondValue; gabi::call<void>(0x0263E61C, value, local.get(), selfValue); FlagTarget02591E6C* flagTarget = gabi::at<FlagTarget02591E6C>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get())); flagTarget->mField0x14 = 1;
}
VERIFY(0x02591E6C, convertFloatsAndSubmit_02591E6C);
