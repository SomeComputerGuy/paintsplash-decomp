#include "paintsplash.h"
#include "g_globals.h"
#include "Class_0259EC10.h"
#include "g_globals.h"

static void apply0259EC10(Class_0259EC10* self)
{
    PAINTSPLASH_FUNC(0x0259EC10, void, self);
    u32 flags = self->field_0x30.get(), mask = g_10165B34.get();
    u32 onlyInFlags = flags & ~mask, onlyInMask = mask & ~flags;
    gabi::call<void>(0x0259E804, self, 0x1016392Cu, onlyInMask, onlyInFlags);
    gabi::call<void>(0x0259E804, self, 0x10164A30u, onlyInMask, onlyInFlags);
    self->field_0x30 = g_10165B34.get();
    gabi::store<u32>(0x10165B34u, 0u);
}

VERIFY(0x0259EC10, apply0259EC10);
