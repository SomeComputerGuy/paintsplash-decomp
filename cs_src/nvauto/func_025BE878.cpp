#include "paintsplash.h"

static s32 func_025BE878(s32 arg0)
{
    PAINTSPLASH_FUNC(0x025BE878, s32, arg0);
    gabi::call<s32>(0x02746684, 0x10165CF4, arg0);
    gabi::store<s8>(0x10165CF4u + 5, (s8)0);
    return 0x10165CF4;
}

VERIFY(0x025BE878, func_025BE878);
