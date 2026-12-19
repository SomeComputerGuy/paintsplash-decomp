#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void storeConstants022983A8()
{
    PAINTSPLASH_FUNC(0x022983A8, void);
    f32 first = g_1002B800.get(); f32 second = g_1002BB7C.get(); f32 third = g_1002BB80.get();
    gabi::store<f32>(0x10126210u, first);
    f32 fourth = g_100B49FC.get(); f32 fifth = g_1002B7F8.get(); f32 sixth = g_1002B68C.get();
    gabi::store<f32>(0x1012620Cu, second); f32 product = gabi::fmuls_ppc(fourth, fifth);
    gabi::store<f32>(0x10126214u, third); gabi::store<f32>(0x10126218u, sixth); gabi::store<f32>(0x1012621Cu, product);
}

VERIFY(0x022983A8, storeConstants022983A8);
