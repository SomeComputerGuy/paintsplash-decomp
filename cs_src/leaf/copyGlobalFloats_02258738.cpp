#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void copyGlobalFloats_02258738()
{
    PAINTSPLASH_FUNC(0x02258738, void);
    gabi::store<f32>(0x10125F7Cu, g_1002A344.get());
    gabi::store<f32>(0x10125F84u, g_1002A348.get());
    gabi::store<f32>(0x10125F80u, g_1002A348.get());
}

VERIFY(0x02258738, copyGlobalFloats_02258738);
