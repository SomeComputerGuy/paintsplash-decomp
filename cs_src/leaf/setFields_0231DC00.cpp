#include "paintsplash.h"
#include "Class_0231DC18.h"

static void setFields_0231DC00(Class_0231DC18* self, u32 value0xC8C, u32 value0xADC)
{
    PAINTSPLASH_FUNC(0x0231DC00, void, self, value0xC8C, value0xADC);
    self->field_0x980 |= 0x20u; self->field_0xC8C = value0xC8C; self->field_0xADC = value0xADC;
}

VERIFY(0x0231DC00, setFields_0231DC00);
