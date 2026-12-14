#include "paintsplash.h"

static void copyConstFloatToGlobal_02178304()
{
    PAINTSPLASH_FUNC(0x02178304, void);
    gabi::store<f32>(0x100D6A4Cu, gabi::load<f32>(0x1001CE08u));
}

VERIFY(0x02178304, copyConstFloatToGlobal_02178304);
