#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(ClearHolder0227C544);

static void clearObjectAndGlobalFields_0227C544(ClearHolder0227C544* self)
{
    PAINTSPLASH_FUNC(0x0227C544, void, self);
    gabi::store<u32>(gabi::ea(self) + 0x4u, 0u);
    gabi::store<u32>(gabi::ea(self), 0u);
    gabi::store<u8>(gabi::ea(self) + 0xCu, 0u);
    gabi::store<u8>(0x1012600Cu, 0u);
    gabi::store<u32>(0x1012604Cu, 0u);
    gabi::store<u16>(0x10126010u, 0xFFFEu);
    gabi::store<u32>(0x10126048u, 0u);
}

VERIFY(0x0227C544, clearObjectAndGlobalFields_0227C544);
