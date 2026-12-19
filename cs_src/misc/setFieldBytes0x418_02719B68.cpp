#include "paintsplash.h"
#include "Class_02719B68.h"

static void setFieldBytes0x418_02719B68(Class_02719B68* self, u8 first, u8 second, u8 third)
{
    PAINTSPLASH_FUNC(0x02719B68, void, self, first, second, third);
    self->field_0x418 = first; self->field_0x419 = second; self->field_0x41A = third;
}

VERIFY(0x02719B68, setFieldBytes0x418_02719B68);
