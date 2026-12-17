#include "paintsplash.h"

static void func_022A35B8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022A35B8, void, arg0);
    gabi::call<s32>(0x0225D560, gabi::call<s32>(0x0226DBCC, arg0 + 0x18));
    gabi::call<s32>(0x0225D560, gabi::call<s32>(0x0226DBCC, arg0 + 0x28));
    gabi::call<s32>(0x0225D560, gabi::call<s32>(0x0226DBCC, arg0 + 0x38));
    gabi::call<s32>(0x02266D68, gabi::call<s32>(0x0226DBCC, arg0 + 0x18));
}

VERIFY(0x022A35B8, func_022A35B8);
