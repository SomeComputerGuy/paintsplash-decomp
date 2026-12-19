#include "paintsplash.h"
#include "g_globals.h"

static void func_02539984()
{
    PAINTSPLASH_FUNC(0x02539984, void);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    gabi::call<s32>(0x022A4DA0, (s32)g_100B5F24.get());
}

VERIFY(0x02539984, func_02539984);
