#include "paintsplash.h"
#include "Class_026437E4.h"

static void setFields0x0And0x4_02643BBC(Class_026437E4* self, u32 value0x0, u32 value0x4)
{
    PAINTSPLASH_FUNC(0x02643BBC, void, self, value0x0, value0x4);
    self->field_0x0 = value0x0; self->field_0x4 = value0x4;
}

VERIFY(0x02643BBC, setFields0x0And0x4_02643BBC);
