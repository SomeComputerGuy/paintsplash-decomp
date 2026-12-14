#include "paintsplash.h"

static void copyConstFloatToGlobal_021789A0()
{
    PAINTSPLASH_FUNC(0x021789A0, void);
    gabi::store<f32>(0x100D6A54u, gabi::load<f32>(0x1001CF08u));
}

VERIFY(0x021789A0, copyConstFloatToGlobal_021789A0);
