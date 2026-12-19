#include "paintsplash.h"
#include "g_globals.h"

static void callWithGlobals_025A27C8(u32 first, u32 second, u32 third, u32 fourth, f32 firstFloat, f32 secondFloat, f32 thirdFloat)
{
    PAINTSPLASH_FUNC(0x025A27C8, void, first, second, third, fourth, firstFloat, secondFloat, thirdFloat);
    gabi::call<void>(0x025B3ADC, gabi::load<u32>(g_100B5F2C.get() + 0x36Cu), first, second, third, fourth, firstFloat, secondFloat, thirdFloat, g_10087410.get(), g_1008740C.get(), g_1008740C.get());
}

VERIFY(0x025A27C8, callWithGlobals_025A27C8);
