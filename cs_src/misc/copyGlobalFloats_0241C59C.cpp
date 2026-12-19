#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloats_0241C59C()
{
    PAINTSPLASH_FUNC(0x0241C59C, void);
    f32 first = g_10044E48.get(); f32 second = g_10044C1C.get(); gabi::store<f32>(0x10130FC4, first); gabi::store<f32>(0x10130FC8, second);
}

VERIFY(0x0241C59C, copyGlobalFloats_0241C59C);
