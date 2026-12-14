#include "paintsplash.h"

static void copyConstFloatToGlobal_0224F864()
{
    PAINTSPLASH_FUNC(0x0224F864, void);
    gabi::store<f32>(0x10125F6Cu, gabi::load<f32>(0x10029E88u));
}

VERIFY(0x0224F864, copyConstFloatToGlobal_0224F864);
