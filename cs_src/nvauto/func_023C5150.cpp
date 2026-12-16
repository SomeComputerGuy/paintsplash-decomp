#include "paintsplash.h"

static f32 func_023C5150(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5)
{
    PAINTSPLASH_FUNC(0x023C5150, f32, arg0, arg1, arg2, arg3, arg4, arg5);
    return (f32)(f64)arg5;
}

VERIFY(0x023C5150, func_023C5150);
