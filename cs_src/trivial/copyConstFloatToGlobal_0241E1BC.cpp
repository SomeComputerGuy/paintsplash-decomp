#include "paintsplash.h"

static void copyConstFloatToGlobal_0241E1BC()
{
    PAINTSPLASH_FUNC(0x0241E1BC, void);
    gabi::store<f32>(0x10130FCCu, gabi::load<f32>(0x10045374u));
}

VERIFY(0x0241E1BC, copyConstFloatToGlobal_0241E1BC);
