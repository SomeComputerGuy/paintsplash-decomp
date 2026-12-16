#include "paintsplash.h"

static void registerConvertedIfFlagClear_0257816C(u32 selfArgument, u32 argument)
{
    PAINTSPLASH_FUNC(0x0257816C, void, selfArgument, argument);
    u32 converted = gabi::call<u32>(0x0226DBCC, selfArgument);
    u32 globalObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    if ((gabi::load<u32>(globalObject + 0x68u) & 0x80000000u) != 0) {
        u32 firstReturn = gabi::call<u32>(0x02317DAC, converted);
        gabi::call<void>(0x02313D8C, firstReturn, 1u);
        u32 secondReturn = gabi::call<u32>(0x02317DB4, converted);
        gabi::call<void>(0x02313D8C, secondReturn, argument);
    }
    u32 registeredValue = gabi::call<u32>(0x02314D50, converted, 0u);
    u32 secondGlobalObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(secondGlobalObject + 0x14u, registeredValue);
}

VERIFY(0x0257816C, registerConvertedIfFlagClear_0257816C);
