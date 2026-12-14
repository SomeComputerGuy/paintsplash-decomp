#include "paintsplash.h"

static void copyConstFloatToGlobal_022E50E8()
{
    PAINTSPLASH_FUNC(0x022E50E8, void);
    gabi::store<f32>(0x101264E8u, gabi::load<f32>(0x10033C8Cu));
}

VERIFY(0x022E50E8, copyConstFloatToGlobal_022E50E8);
