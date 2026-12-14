#include "paintsplash.h"

struct GlobalObject025A2768 {
    u8 _pad0x36C[0x36C];
    be<u32> mField0x36C;
};

PAINTSPLASH_OFFSET(GlobalObject025A2768, mField0x36C, 0x36C);

static void forwardGlobals_025A2768(u32 firstArg, u32 secondArg, f32 firstFloat, f32 secondFloat, f32 thirdFloat)
{
    PAINTSPLASH_FUNC(0x025A2768, void, firstArg, secondArg, firstFloat, secondFloat, thirdFloat);
    gabi::tail_ptr<void>(0x025B243Cu, gabi::at<GlobalObject025A2768>(*gabi::at<be<u32>>(0x100B5F2Cu & ~3u))->mField0x36C.get(), firstArg, secondArg, firstFloat, secondFloat, thirdFloat, gabi::load<f32>(0x10087410u), gabi::load<f32>(0x1008740Cu), gabi::load<f32>(0x1008740Cu));
}

VERIFY(0x025A2768, forwardGlobals_025A2768);
