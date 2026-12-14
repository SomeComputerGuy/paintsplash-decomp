#include "paintsplash.h"

static u32 globalPointerIsSet_02385E14()
{
    PAINTSPLASH_FUNC(0x02385E14, u32);
    u32 pointer = *gabi::at<be<u32>>(0x100B51ACu);
    return pointer != 0;
}

VERIFY(0x02385E14, globalPointerIsSet_02385E14);
