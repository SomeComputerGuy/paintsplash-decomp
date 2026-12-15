#include "paintsplash.h"

static u32 adjustSelfPlus8AndCall0270CF64_0270ADC8(u8* self, u32 argumentR4, u32 argumentR5)
{
    PAINTSPLASH_FUNC(0x0270ADC8, u32, self, argumentR4, argumentR5);
    return gabi::call<u32>(0x0270CF64, self + 8, argumentR4, argumentR5);
}

VERIFY(0x0270ADC8, adjustSelfPlus8AndCall0270CF64_0270ADC8);
