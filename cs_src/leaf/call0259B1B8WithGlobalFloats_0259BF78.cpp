#include "paintsplash.h"

static void call0259B1B8WithGlobalFloats_0259BF78(u32 self)
{
    PAINTSPLASH_FUNC(0x0259BF78, void, self);
    f32 first = gabi::load<f32>(0x1008625Cu); f32 second = gabi::load<f32>(0x10086258u);
    gabi::call<void>(0x0259B1B8, self, first, second, second, first, second, second);
}

VERIFY(0x0259BF78, call0259B1B8WithGlobalFloats_0259BF78);
