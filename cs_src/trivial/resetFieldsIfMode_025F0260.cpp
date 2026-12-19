#include "paintsplash.h"
#include "Class_025F4928.h"
#include "g_globals.h"

static void resetFieldsIfMode_025F0260(Class_025F4928* self)
{
    PAINTSPLASH_FUNC(0x025F0260, void, self);
    if (self->field_0x3C == 4u || self->field_0x3C == 3u) return; f32 limit = g_1008BB68.get();
    if (self->field_0xE8_f32 != limit) {
        f32 first = g_1008BB64.get(), second = g_1008BFC8.get(), current = self->field_0xEC_f32;
        self->field_0xF0 = 4u, self->field_0xDC_f32 = first, self->field_0xE0_f32 = second, self->field_0xE8_f32 = limit, self->field_0xE4_f32 = current;
    }
    self->field_0xD4 = 0;
}

VERIFY(0x025F0260, resetFieldsIfMode_025F0260);
