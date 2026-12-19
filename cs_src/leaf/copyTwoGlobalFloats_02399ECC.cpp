#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void copyTwoGlobalFloats_02399ECC()
{
    PAINTSPLASH_FUNC(0x02399ECC, void);
    gabi::store<f32>(0x1012B494u, g_1003E838.get());
    gabi::store<f32>(0x1012B49Cu, g_1003E83C.get());
    gabi::store<f32>(0x1012B498u, g_1003E83C.get());
}

VERIFY(0x02399ECC, copyTwoGlobalFloats_02399ECC);
