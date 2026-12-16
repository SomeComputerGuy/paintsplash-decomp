#include "paintsplash.h"

static void callBothIfFlagNonzero_02230048(u32 object, u32 flag)
{
    PAINTSPLASH_FUNC(0x02230048, void, object, flag);
    if (flag == 0) return;
    gabi::call<void>(0x0222C908, flag);
    gabi::call<void>(0x0222FFE8, object, flag);
}

VERIFY(0x02230048, callBothIfFlagNonzero_02230048);
