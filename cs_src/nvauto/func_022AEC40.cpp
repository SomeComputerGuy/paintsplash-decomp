#include "paintsplash.h"

static u8 func_022AEC40(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022AEC40, u8, arg0);
    return gabi::load<u8>(arg0 + 0x34);
}

VERIFY(0x022AEC40, func_022AEC40);
