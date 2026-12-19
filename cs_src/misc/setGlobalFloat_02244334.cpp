#include "paintsplash.h"
#include "g_globals.h"

static void setGlobalFloat_02244334(f32 value)
{
    PAINTSPLASH_FUNC(0x02244334, void, value);
    g_10125F54 = value;
}

VERIFY(0x02244334, setGlobalFloat_02244334);
