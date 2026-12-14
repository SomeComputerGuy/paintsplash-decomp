#include "paintsplash.h"

struct GlobalObject025A2484 {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(GlobalObject025A2484, mField0x36C, 0x36C);

static void forwardGlobals_025A2484(u32 firstArg, u32 secondArg, f32 firstFloat, f32 secondFloat, f32 thirdFloat)
{
    PAINTSPLASH_FUNC(0x025A2484, void, firstArg, secondArg, firstFloat, secondFloat, thirdFloat);
    gabi::tail_ptr<void>(0x025AD470u, gabi::at<GlobalObject025A2484>(*gabi::at<be<u32>>(0x100B5F2Cu & ~3u))->mField0x36C.get(), firstArg, secondArg, firstFloat, secondFloat, thirdFloat, gabi::load<f32>(0x10087410u), gabi::load<f32>(0x1008740Cu), gabi::load<f32>(0x1008740Cu));
}

VERIFY(0x025A2484, forwardGlobals_025A2484);
