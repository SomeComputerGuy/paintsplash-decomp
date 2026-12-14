#include "paintsplash.h"

static f32 clampGlobalMinusSumOfArgs_022579BC(f32 a, f32 b)
{
    PAINTSPLASH_FUNC(0x022579BC, f32, a, b);
    f32 value = gabi::load<f32>(0x1002A330u) - (a + b);
    return gabi::call<f32>(0x02413A18, value);
}

VERIFY(0x022579BC, clampGlobalMinusSumOfArgs_022579BC);
