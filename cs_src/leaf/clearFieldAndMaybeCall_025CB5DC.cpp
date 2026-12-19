#include "paintsplash.h"
#include "Class_100880A4.h"

static void clearFieldAndMaybeCall_025CB5DC(Class_100880A4* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x025CB5DC, void, self, arg);
    if (gabi::ea(self) == 0u) {
        return;
    }
    u32 field = self->field_0x8.get();
    gabi::store<u32>(gabi::ea(self) + 0xCu, 0x100880A4u);
    if (field != 0u) {
        gabi::call<u32>(0x024140A0u, field);
        self->field_0x8 = 0u;
    }
    if ((arg & 1u) != 0u) {
        gabi::call<u32>(0x0241406Cu, gabi::ea(self));
    }
}

VERIFY(0x025CB5DC, clearFieldAndMaybeCall_025CB5DC);
