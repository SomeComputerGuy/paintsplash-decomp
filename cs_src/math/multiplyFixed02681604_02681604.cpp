#include "paintsplash.h"

static void multiplyFixed02681604_02681604(s32 first, s32 second, be<u32>* highOut, be<u32>* lowOut)
{
    PAINTSPLASH_FUNC(0x02681604, void, first, second, highOut, lowOut);
    gabi::Local<be<u32>> local;
    s32 scaled;
    u32 rounding;
    scaled = gabi::call<s32>(0x02681330, second, local.get()), rounding = (u32)local.get()->get() + 0x1Fu;
    u32 scaledMagnitude = (u32)scaled, firstMagnitude = (u32)first, sign = ((u32)scaled >> 31) ^ ((u32)first >> 31);
    if ((u32)scaled >> 31)
        scaledMagnitude = 0u - scaledMagnitude;
    if ((u32)first >> 31)
        firstMagnitude = 0u - firstMagnitude;
    u64 product = (u64)scaledMagnitude * (u64)firstMagnitude;
    if (sign)
        product = 0u - product;
    u32 high = (u32)(product >> 32);
    *lowOut = rounding, *highOut = high << 1;
}

VERIFY(0x02681604, multiplyFixed02681604_02681604);
