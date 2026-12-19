#include "paintsplash.h"
#include "Class_1002E240.h"
#include "g_globals.h"

static void cleanupObject_022AF240(Class_1002E240* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022AF240, void, self, flags);
    if (self == nullptr) return; u32 field74 = self->field_0x74; self->field_0x70 = 0x1002E240u;
    if (field74 != 0) {
        gabi::call<void>(0x02287330u, g_100B497C.get(), field74);
        self->field_0x74 = 0;
    }
    gabi::call<void>(0x022AE70Cu, self, 0u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x022AF240, cleanupObject_022AF240);
