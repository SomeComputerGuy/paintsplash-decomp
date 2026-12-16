#include "paintsplash.h"

struct ResultSlot02287704 {
    be<u8> mField0x0;
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(ResultSlot02287704, mField0x1, 0x1);

static u8 callHelperStoreResult_02287704(u32 unusedR3, u32 arg4, u32 arg5, ResultSlot02287704* result)
{
    PAINTSPLASH_FUNC(0x02287704, u8, unusedR3, arg4, arg5, result);
    (void)unusedR3;
    u8 helperResult = gabi::call<u8>(0x022876C0, arg4 + 4u, arg5);
    result->mField0x1 = helperResult, result->mField0x0 = 1u;
    return helperResult;
}

VERIFY(0x02287704, callHelperStoreResult_02287704);
