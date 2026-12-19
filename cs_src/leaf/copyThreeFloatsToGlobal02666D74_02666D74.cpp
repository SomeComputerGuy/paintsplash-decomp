#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void copyThreeFloatsToGlobal_02666D74()
{
    PAINTSPLASH_FUNC(0x02666D74, void);
    gabi::store<f32>(0x10166BE4u, g_1009533C.get());
    gabi::store<f32>(0x10166BE8u, g_1009532C.get());
    gabi::store<f32>(0x10166BECu, g_10095340.get());
}

VERIFY(0x02666D74, copyThreeFloatsToGlobal_02666D74);
