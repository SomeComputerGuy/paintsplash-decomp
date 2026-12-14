#include "paintsplash.h"

static void copyConstFloatToGlobal_022D6F30()
{
    PAINTSPLASH_FUNC(0x022D6F30, void);
    gabi::store<f32>(0x101264CCu, gabi::load<f32>(0x10032A28u));
}

VERIFY(0x022D6F30, copyConstFloatToGlobal_022D6F30);
