#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Object0223E544);
PAINTSPLASH_OPAQUE(Arg0223E544B);
PAINTSPLASH_OPAQUE(Arg0223E544C);

static void call0223E4E4WithScaledFloat_0223E544(Object0223E544* self, Arg0223E544B* argB, Arg0223E544C* argC, f32 scale, f32 other)
{
    PAINTSPLASH_FUNC(0x0223E544, void, self, argB, argC, scale, other);
    f32 factor = g_10028C18.get();
    f32 scaled = factor * scale;
    gabi::call<void>(0x0223E4E4, self, argB, argC, scaled, other);
}

VERIFY(0x0223E544, call0223E4E4WithScaledFloat_0223E544);
