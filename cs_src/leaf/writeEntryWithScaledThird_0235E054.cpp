#include "paintsplash.h"
#include "g_globals.h"

static void writeEntryWithScaledThird_0235E054(u8* self, u32 index, u32 value, f32 firstValue, f32 secondValue, f32 thirdValue)
{
    PAINTSPLASH_FUNC(0x0235E054, void, self, index, value, firstValue, secondValue, thirdValue);
    f32 scaledThird = gabi::fmuls_ppc(g_10039BF8.get(), thirdValue);
    gabi::call<void>(0x0235E034, self, index, value, firstValue, secondValue, scaledThird);
}

VERIFY(0x0235E054, writeEntryWithScaledThird_0235E054);
