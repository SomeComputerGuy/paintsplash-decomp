#include "paintsplash.h"
#include "g_globals.h"

static u32 callGlobalFunctionNegated_02345374(u32 firstArgument, u32 secondArgument)
{
    PAINTSPLASH_FUNC(0x02345374, u32, firstArgument, secondArgument);
    u32 callee = g_1012A6E4.get();
    return ~gabi::call_ptr<u32>(callee, 0xFFFFFFFFu, firstArgument, secondArgument, 0x1012A6E8u);
}

VERIFY(0x02345374, callGlobalFunctionNegated_02345374);
