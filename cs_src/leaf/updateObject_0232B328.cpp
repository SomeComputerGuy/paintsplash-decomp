#include "paintsplash.h"
#include "Class_022578D4.h"

static void updateObject0232B328(Class_022578D4* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0232B328, void, self, arg2);
    if (gabi::call<u32>(0x02326BE0u, self, arg2) == 0u) {
        gabi::call<void>(0x0232B1A8u, self);
    }
    gabi::call<void>(0x0225793Cu, self);
    self->field_0xA68 = 0u;
}

VERIFY(0x0232B328, updateObject0232B328);
