#include "paintsplash.h"

static u32 call020489C0With020488ACResult_02048A1C(u8* self, u32 secondArgument, u32 thirdArgument)
{
    PAINTSPLASH_FUNC(0x02048A1C, u32, self, secondArgument, thirdArgument);
    u32 firstResult = gabi::call<u32>(0x020488AC, self, secondArgument, thirdArgument);
    return gabi::call<u32>(0x020489C0, self, firstResult);
}

VERIFY(0x02048A1C, call020489C0With020488ACResult_02048A1C);
