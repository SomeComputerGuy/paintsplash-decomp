#include "paintsplash.h"

static void copyConstFloatToGlobal_022DA3A0()
{
    PAINTSPLASH_FUNC(0x022DA3A0, void);
    gabi::store<f32>(0x101264D8u, gabi::load<f32>(0x10033008u));
}

VERIFY(0x022DA3A0, copyConstFloatToGlobal_022DA3A0);
