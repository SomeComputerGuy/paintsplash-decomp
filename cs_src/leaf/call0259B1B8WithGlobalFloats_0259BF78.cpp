#include "paintsplash.h"
#include "g_globals.h"

static void call0259B1B8WithGlobalFloats_0259BF78(u32 self)
{
    PAINTSPLASH_FUNC(0x0259BF78, void, self);
    f32 first = g_1008625C.get(); f32 second = g_10086258.get();
    gabi::call<void>(0x0259B1B8, self, first, second, second, first, second, second);
}

VERIFY(0x0259BF78, call0259B1B8WithGlobalFloats_0259BF78);
