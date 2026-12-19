#include "paintsplash.h"
#include "Class_1003B008.h"
#include "g_globals.h"

static void copyFieldsWithinObject_02373100(Class_1003B008* self, f32 value)
{
    PAINTSPLASH_FUNC(0x02373100, void, self, value);
    self->field_0x84 = self->field_0xA4; self->field_0x88 = self->field_0x50; self->field_0x74 = value; self->field_0x94 = self->field_0x5C; self->field_0x8C = self->field_0x54; self->field_0x7C = self->field_0x9C; self->field_0x70 = g_1003AF3C.get(); self->field_0x78 = self->field_0x98; self->field_0x90 = self->field_0x58; self->field_0x80 = self->field_0xA0;
}

VERIFY(0x02373100, copyFieldsWithinObject_02373100);
