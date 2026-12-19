#include "paintsplash.h"
#include "Class_02364174.h"

static void destroyObjectWithField0x0C_02364174(Class_02364174* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02364174, void, self, flags);
    if (!self) {
        return;
    }
    u32 field08 = self->field_0x8;
    gabi::call<void>(0x024140A0, field08);
    u32 field0C = self->field_0xC;
    gabi::call<void>(0x0274616C, field0C, 0xFFFFFFFFu, 0x78u, 0u, 1u, 0u);
    if ((flags & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02364174, destroyObjectWithField0x0C_02364174);
