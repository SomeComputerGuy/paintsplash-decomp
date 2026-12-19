#include "paintsplash.h"
#include "Class_02719C04.h"

static void setFieldBytes0x42F_02719C04(Class_02719C04* self, u8 first, u8 second, u8 third)
{
    PAINTSPLASH_FUNC(0x02719C04, void, self, first, second, third);
    self->field_0x42F = first; self->field_0x430 = second; self->field_0x431 = third;
}

VERIFY(0x02719C04, setFieldBytes0x42F_02719C04);
