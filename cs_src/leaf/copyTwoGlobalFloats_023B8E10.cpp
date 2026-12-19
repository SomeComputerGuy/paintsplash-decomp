#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void copyTwoGlobalFloats_023B8E10()
{
    PAINTSPLASH_FUNC(0x023B8E10, void);
    gabi::store<f32>(0x1012B4A4u, g_1003F828.get());
    gabi::store<f32>(0x1012B4ACu, g_1003F82C.get());
    gabi::store<f32>(0x1012B4A8u, g_1003F82C.get());
}

VERIFY(0x023B8E10, copyTwoGlobalFloats_023B8E10);
