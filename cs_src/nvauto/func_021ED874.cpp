#include "paintsplash.h"

static f32 func_021ED874(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021ED874, f32, arg0);
    if (gabi::load<s32>(arg0 + 4) != 2) {
        return gabi::load<f32>(0x10022320u);
    }
    return gabi::fmuls_ppc((f32)(f64)gabi::load<s32>(arg0 + 8), gabi::load<f32>(0x10022330u));
}

VERIFY(0x021ED874, func_021ED874);
