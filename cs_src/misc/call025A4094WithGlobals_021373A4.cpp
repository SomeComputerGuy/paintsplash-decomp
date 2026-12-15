#include "paintsplash.h"

struct Opaque021373A4 { u8 _opaque; };

static void call025A4094WithGlobals021373A4(Opaque021373A4* self, f32 a, f32 b, f32 c)
{
    PAINTSPLASH_FUNC(0x021373A4, void, self, a, b, c);
    f32 first = gabi::load<f32>(0x10017CE0u);
    gabi::call<void>(0x025A4094, self, self, a, b, c, first, first, gabi::load<f32>(0x10017D00u));
}

VERIFY(0x021373A4, call025A4094WithGlobals021373A4);
