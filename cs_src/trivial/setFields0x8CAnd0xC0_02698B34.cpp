#include "paintsplash.h"
#include "Class_02698264.h"

static void setFields0x8CAnd0xC0_02698B34(Class_02698264* self, u32 valueForField0x8, u32 valueForField0xC, u32 valueForField0xC0)
{
    PAINTSPLASH_FUNC(0x02698B34, void, self, valueForField0x8, valueForField0xC, valueForField0xC0);
    self->field_0xC = valueForField0xC; self->field_0xC0 = valueForField0xC0; self->field_0x8 = valueForField0x8;
}

VERIFY(0x02698B34, setFields0x8CAnd0xC0_02698B34);
