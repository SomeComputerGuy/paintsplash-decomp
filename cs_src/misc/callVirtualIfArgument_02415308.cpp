#include "paintsplash.h"

struct FuncHolder02415308 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct ResultHolder02415308 {
    u8 _pad0x1C[0x1C];
    gptr<FuncHolder02415308> mInner0x1C;
};

PAINTSPLASH_OFFSET(ResultHolder02415308, mInner0x1C, 0x1C);
PAINTSPLASH_OFFSET(FuncHolder02415308, mFunc0x1C, 0x1C);

static void callVirtualIfArgument02415308(u32 argument3, u32 argument4)
{
    PAINTSPLASH_FUNC(0x02415308, void, argument3, argument4);
    if (argument4 == 0) {
        return;
    }
    u32 result = gabi::call<u32>(0x02415284, argument3, argument4);
    if (result == 0) {
        return;
    }
    ResultHolder02415308* holder = gabi::at<ResultHolder02415308>(result);
    gabi::call_ptr<void>((u32)holder->mInner0x1C->mFunc0x1C, result, argument4);
}

VERIFY(0x02415308, callVirtualIfArgument02415308);
