#include "paintsplash.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Object02112448);

static f32 call0210E2F8WithSelfAndGlobalQuotient_02112448(Object02112448* self, f32 divisor)
{
    PAINTSPLASH_FUNC(0x02112448, f32, self, divisor);
    return gabi::call<f32>(0x0210E2F8, self, self, g_1001395C.get() / divisor);
}

VERIFY(0x02112448, call0210E2F8WithSelfAndGlobalQuotient_02112448);
