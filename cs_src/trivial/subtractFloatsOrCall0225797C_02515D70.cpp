#include "paintsplash.h"

static f32 subtractFloatsOrCall0225797C_02515D70(u32 arg0, u32 flag, f32 left, f32 right)
{
    PAINTSPLASH_FUNC(0x02515D70, f32, arg0, flag, left, right);
    if (flag == 0u) return gabi::call<f32>(0x0225797C, arg0, left);
    return left - right;
}

VERIFY(0x02515D70, subtractFloatsOrCall0225797C_02515D70);
