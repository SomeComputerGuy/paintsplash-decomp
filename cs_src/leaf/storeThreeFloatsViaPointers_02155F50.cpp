#include "paintsplash.h"

static u32 storeThreeFloatsViaPointers_02155F50(u32 unusedArgR3, u32 unusedArgR4, u32 unusedArgR5, f32* firstOut, f32* secondOut, f32* thirdOut, f32 unusedArgF1, f32 unusedArgF2, f32 unusedArgF3, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x02155F50, u32, unusedArgR3, unusedArgR4, unusedArgR5, firstOut, secondOut, thirdOut, unusedArgF1, unusedArgF2, unusedArgF3, firstValue, secondValue, thirdValue);
    gabi::store<f32>(gabi::ea(firstOut), firstValue);
    gabi::store<f32>(gabi::ea(secondOut), secondValue);
    gabi::store<f32>(gabi::ea(thirdOut), thirdValue);
    return 0u;
}

VERIFY(0x02155F50, storeThreeFloatsViaPointers_02155F50);
