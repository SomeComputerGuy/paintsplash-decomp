#include "paintsplash.h"
#include "Class_024258DC.h"
#include "g_globals.h"

static void resetFloatStateIfChanged_024258DC(Class_024258DC* self, f32 value)
{
    PAINTSPLASH_FUNC(0x024258DC, void, self, value);
    if (self->field_0xB8 == value) return;
    u32 carried = 0; carried += 1; self->field_0xB4 = gabi::f32_from_bits(carried ^ 1u ^ gabi::f32_bits((f32)self->field_0xBC));
    carried += 1; self->field_0xB8 = gabi::f32_from_bits(carried ^ 2u ^ gabi::f32_bits(value));
    carried += 1; self->field_0xAC = gabi::f32_from_bits(carried ^ 3u ^ gabi::f32_bits(g_100464D4.get()));
    carried += 1; self->field_0xB0 = gabi::f32_from_bits(carried ^ 4u ^ gabi::f32_bits(g_10046564.get())); self->field_0xC0 = 4;
}

VERIFY(0x024258DC, resetFloatStateIfChanged_024258DC);
