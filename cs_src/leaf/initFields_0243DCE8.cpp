#include "paintsplash.h"
#include "Class_0243DCE8.h"

static void initFields_0243DCE8(Class_0243DCE8* self, u32 first, u32 second, u32 third, u32 fourth)
{
    PAINTSPLASH_FUNC(0x0243DCE8, void, self, first, second, third, fourth);
    self->field_0x0 = first, self->field_0x4 = 2, self->field_0x8 = second, self->field_0xC = 0, self->field_0x10 = third, self->field_0x14 = fourth, self->field_0x18 = 0, self->field_0x1C = 1;
}

VERIFY(0x0243DCE8, initFields_0243DCE8);
