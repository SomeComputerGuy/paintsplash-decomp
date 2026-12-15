#include "paintsplash.h"

struct GlobalInner025A24B0 {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(GlobalInner025A24B0, mField0x36C, 0x36C);

struct GlobalHolder025A24B0 {
    gptr<GlobalInner025A24B0> mInstance;
};

static void forwardTo025ADE0C_025A24B0(u32 first, u32 second, u32 third, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x025A24B0, void, first, second, third, firstValue, secondValue, thirdValue);
    u32 globalValue = gabi::at<GlobalHolder025A24B0>(0x100B5F2Cu)->mInstance->mField0x36C;
    gabi::call<void>(0x025ADE0C, globalValue, first, second, third, firstValue, secondValue, thirdValue, gabi::load<f32>(0x10087410u), gabi::load<f32>(0x1008740Cu), gabi::load<f32>(0x1008740Cu));
}

VERIFY(0x025A24B0, forwardTo025ADE0C_025A24B0);
