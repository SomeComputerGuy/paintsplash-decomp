#include "paintsplash.h"

struct ResultSlot022896E8 {
    be<u8> mField0x0;
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(ResultSlot022896E8, mField0x1, 0x1);

static u8 callHelperStoreResult_022896E8(u32 unusedR3, u32 arg4, u32 arg5, ResultSlot022896E8* result)
{
    PAINTSPLASH_FUNC(0x022896E8, u8, unusedR3, arg4, arg5, result);
    (void)unusedR3;
    u8 helperResult = gabi::call<u8>(0x02289640, arg4 + 4u, arg5);
    result->mField0x1 = helperResult, result->mField0x0 = 1u;
    return helperResult;
}

VERIFY(0x022896E8, callHelperStoreResult_022896E8);
