#include "paintsplash.h"

static void callWithGlobals_025A24E4(u32 first, u32 second, u32 third, u32 fourth, f32 firstFloat, f32 secondFloat, f32 thirdFloat)
{
    PAINTSPLASH_FUNC(0x025A24E4, void, first, second, third, fourth, firstFloat, secondFloat, thirdFloat);
    gabi::call<void>(0x025AEAE0, gabi::load<u32>(gabi::load<u32>(0x100B5F2Cu) + 0x36Cu), first, second, third, fourth, firstFloat, secondFloat, thirdFloat, gabi::load<f32>(0x10087410u), gabi::load<f32>(0x1008740Cu), gabi::load<f32>(0x1008740Cu));
}

VERIFY(0x025A24E4, callWithGlobals_025A24E4);
