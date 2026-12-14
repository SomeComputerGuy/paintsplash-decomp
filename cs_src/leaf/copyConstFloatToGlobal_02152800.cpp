#include "paintsplash.h"

static void copyConstFloatToGlobal_02152800()
{
    PAINTSPLASH_FUNC(0x02152800, void);
    gabi::store<f32>(0x100D5B0Cu, gabi::load<f32>(0x1001AE24u));
}

VERIFY(0x02152800, copyConstFloatToGlobal_02152800);
