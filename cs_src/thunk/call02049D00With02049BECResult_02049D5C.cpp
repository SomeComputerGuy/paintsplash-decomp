#include "paintsplash.h"

static u32 call02049D00With02049BECResult_02049D5C(u8* self, u32 secondArgument, u32 thirdArgument)
{
    PAINTSPLASH_FUNC(0x02049D5C, u32, self, secondArgument, thirdArgument);
    u32 firstResult = gabi::call<u32>(0x02049BEC, self, secondArgument, thirdArgument);
    return gabi::call<u32>(0x02049D00, self, firstResult);
}

VERIFY(0x02049D5C, call02049D00With02049BECResult_02049D5C);
