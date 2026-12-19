#include "paintsplash.h"
#include "Class_0230C4E4.h"

static void applyFloatStages_0230C3F4(Class_0230C4E4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0230C3F4, void, self, value);
    if (self->field_0x6C == 0u) {
        if (gabi::call<u32>(0x025A2BE0) == 0u) {
            gabi::call<void>(0x025A2BD0, value);
            self->field_0x6C = 1u;
        }
    }
    if (self->field_0x6D == 0u) {
        gabi::call<void>(0x025A3050, value);
        self->field_0x6D = 1u;
    }
    if (self->field_0x6E == 0u) {
        gabi::call<void>(0x025A4028, value);
        self->field_0x6E = 1u;
    }
}

VERIFY(0x0230C3F4, applyFloatStages_0230C3F4);
