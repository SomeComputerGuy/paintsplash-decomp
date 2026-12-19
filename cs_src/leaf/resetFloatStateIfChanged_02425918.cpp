#include "paintsplash.h"
#include "Class_02425918.h"
#include "g_globals.h"

static void resetFloatStateIfChanged_02425918(Class_02425918* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02425918, void, self, value);
    if (self->field_0xD0 == value) return;
    u32 carried = 0; carried += 1; self->field_0xCC = gabi::f32_from_bits(carried ^ 1u ^ gabi::f32_bits((f32)self->field_0xD4));
    carried += 1; self->field_0xD0 = gabi::f32_from_bits(carried ^ 2u ^ gabi::f32_bits(value));
    carried += 1; self->field_0xC4 = gabi::f32_from_bits(carried ^ 3u ^ gabi::f32_bits(g_100464D4.get()));
    carried += 1; self->field_0xC8 = gabi::f32_from_bits(carried ^ 4u ^ gabi::f32_bits(g_10046564.get())); self->field_0xD8 = 4;
}

VERIFY(0x02425918, resetFloatStateIfChanged_02425918);
