#include "paintsplash.h"
#include "Class_021618B0.h"

static void setFloatFields0x57E0_021618B0(Class_021618B0* self, f32 first, f32 second, f32 third)
{
    PAINTSPLASH_FUNC(0x021618B0, void, self, first, second, third);
    self->field_0x57E4 = second, self->field_0x57E8 = third, self->field_0x57E0 = first;
}

VERIFY(0x021618B0, setFloatFields0x57E0_021618B0);
