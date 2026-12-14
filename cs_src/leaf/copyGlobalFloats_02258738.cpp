#include "paintsplash.h"

static void copyGlobalFloats_02258738()
{
    PAINTSPLASH_FUNC(0x02258738, void);
    gabi::store<f32>(0x10125F7Cu, gabi::load<f32>(0x1002A344u));
    gabi::store<f32>(0x10125F84u, gabi::load<f32>(0x1002A348u));
    gabi::store<f32>(0x10125F80u, gabi::load<f32>(0x1002A348u));
}

VERIFY(0x02258738, copyGlobalFloats_02258738);
