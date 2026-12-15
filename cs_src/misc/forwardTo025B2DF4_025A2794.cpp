#include "paintsplash.h"

struct GlobalInner025A2794 {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(GlobalInner025A2794, mField0x36C, 0x36C);

struct GlobalHolder025A2794 {
    gptr<GlobalInner025A2794> mInstance;
};

static void forwardTo025B2DF4_025A2794(u32 first, u32 second, u32 third, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x025A2794, void, first, second, third, firstValue, secondValue, thirdValue);
    u32 globalValue = gabi::at<GlobalHolder025A2794>(0x100B5F2Cu)->mInstance->mField0x36C;
    gabi::call<void>(0x025B2DF4, globalValue, first, second, third, firstValue, secondValue, thirdValue, gabi::load<f32>(0x10087410u), gabi::load<f32>(0x1008740Cu), gabi::load<f32>(0x1008740Cu));
}

VERIFY(0x025A2794, forwardTo025B2DF4_025A2794);
