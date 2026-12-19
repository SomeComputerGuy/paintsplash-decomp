#include "paintsplash.h"
#include "g_globals.h"

static f32 getGlobal10033194_022DD7CC()
{
    PAINTSPLASH_FUNC(0x022DD7CC, f32);
    return g_10033194.get();
}
VERIFY(0x022DD7CC, getGlobal10033194_022DD7CC);
