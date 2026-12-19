#include "paintsplash.h"
#include "g_globals.h"

static f32 staticFloat02269C00()
{
    PAINTSPLASH_FUNC(0x02269C00, f32);
    return g_1002A800.get();
}

VERIFY(0x02269C00, staticFloat02269C00);
