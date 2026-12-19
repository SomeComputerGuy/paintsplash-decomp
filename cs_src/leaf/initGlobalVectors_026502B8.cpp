#include "paintsplash.h"
#include "g_globals.h"

static void initGlobalVectors_026502B8()
{
    PAINTSPLASH_FUNC(0x026502B8, void);
    f32 first = g_10094440.get(), second = g_100944EC.get(), third = g_100944F0.get();
    gabi::store<f32>(0x10166B74u, first), gabi::store<f32>(0x10166B78u, second), gabi::store<f32>(0x10166B80u, first), gabi::store<f32>(0x10166B84u, third), gabi::store<f32>(0x10166B7Cu, first), gabi::store<f32>(0x10166B88u, first);
}

VERIFY(0x026502B8, initGlobalVectors_026502B8);
