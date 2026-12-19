#include "paintsplash.h"
#include "g_globals.h"

static u32 forwardWithConstants_025A251C(u8* first, u8* second, u8* third, u8* fourth, u8* fifth, f32 firstFloat, f32 secondFloat, f32 thirdFloat)
{
    PAINTSPLASH_FUNC(0x025A251C, u32, first, second, third, fourth, fifth, firstFloat, secondFloat, thirdFloat);
    f32 constantAtC = g_1008740C.get(), constantAt10 = g_10087410.get(); u32 instance = gabi::load<u32>(gabi::load<u32>(0x100B5F2Cu & 0xFFFFFFFCu) + 0x36Cu);
    return gabi::call<u32>(0x025AFAE8, gabi::at<u8>(instance), first, second, third, fourth, fifth, firstFloat, secondFloat, thirdFloat, constantAt10, constantAtC, constantAtC);
}

VERIFY(0x025A251C, forwardWithConstants_025A251C);
