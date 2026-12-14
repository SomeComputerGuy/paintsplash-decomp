#include "paintsplash.h"

static void storeThreeFloatsViaPointers_025BACF4(u32 unusedArgR3, u32 unusedArgR4, f32* firstOut, f32* secondOut, f32* thirdOut, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x025BACF4, void, unusedArgR3, unusedArgR4, firstOut, secondOut, thirdOut, firstValue, secondValue, thirdValue);
    gabi::store<f32>(gabi::ea(firstOut), firstValue);
    gabi::store<f32>(gabi::ea(secondOut), secondValue);
    gabi::store<f32>(gabi::ea(thirdOut), thirdValue);
}

VERIFY(0x025BACF4, storeThreeFloatsViaPointers_025BACF4);
