#include "paintsplash.h"

static void copyConstFloatToGlobal_02130DE8()
{
    PAINTSPLASH_FUNC(0x02130DE8, void);
    gabi::store<f32>(0x100D5A34u, gabi::load<f32>(0x100175D0u));
}

VERIFY(0x02130DE8, copyConstFloatToGlobal_02130DE8);
