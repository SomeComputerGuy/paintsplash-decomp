#include "paintsplash.h"

struct ResultSlot02289C30 {
    be<u8> mField0x0;
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(ResultSlot02289C30, mField0x1, 0x1);

static u8 callHelperStoreResult_02289C30(u32 unusedR3, u32 arg4, u32 arg5, ResultSlot02289C30* result)
{
    PAINTSPLASH_FUNC(0x02289C30, u8, unusedR3, arg4, arg5, result);
    (void)unusedR3;
    u8 helperResult = gabi::call<u8>(0x02287744, arg5, arg4 + 4u);
    result->mField0x1 = helperResult, result->mField0x0 = 1u;
    return helperResult;
}

VERIFY(0x02289C30, callHelperStoreResult_02289C30);
