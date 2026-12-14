#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0223E544);
PAINTSPLASH_OPAQUE(Arg0223E544B);
PAINTSPLASH_OPAQUE(Arg0223E544C);

static void call0223E4E4WithScaledFloat_0223E544(Object0223E544* self, Arg0223E544B* argB, Arg0223E544C* argC, f32 scale, f32 other)
{
    PAINTSPLASH_FUNC(0x0223E544, void, self, argB, argC, scale, other);
    f32 factor = gabi::load<f32>(0x10028C18u);
    f32 scaled = factor * scale;
    gabi::call<void>(0x0223E4E4, self, argB, argC, scaled, other);
}

VERIFY(0x0223E544, call0223E4E4WithScaledFloat_0223E544);
