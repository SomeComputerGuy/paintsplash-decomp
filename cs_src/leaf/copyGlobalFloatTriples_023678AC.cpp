#include "paintsplash.h"
#include "g_globals.h"

static void copyGlobalFloatTriples_023678AC()
{
    PAINTSPLASH_FUNC(0x023678AC, void);
    f32 first = g_10039F54.get(), second = g_10039D30.get(), third = g_10039D2C.get();
    gabi::store<f32>(0x1012B320u, first),
    gabi::store<f32>(0x1012B324u, first),
    gabi::store<f32>(0x1012B328u, first),
    gabi::store<f32>(0x1012B314u, third),
    gabi::store<f32>(0x1012B318u, third),
    gabi::store<f32>(0x1012B31Cu, third),
    gabi::store<f32>(0x1012B308u, second),
    gabi::store<f32>(0x1012B30Cu, second),
    g_1012B310_f32 = second;
}

VERIFY(0x023678AC, copyGlobalFloatTriples_023678AC);
