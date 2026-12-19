#include "paintsplash.h"
#include "Class_0236A30C.h"
#include "g_globals.h"

static void storeFloatAndCopiedFields_0236A30C(Class_0236A30C* self, f32 first, f32 second, f32 third, f32 fourth)
{
    PAINTSPLASH_FUNC(0x0236A30C, void, self, first, second, third, fourth);
    self->field_0x7C = fourth; u32 field0x9C = self->field_0x9C; f32 constant = g_1003A0E4.get();
    self->field_0x8C = first; u32 field0x98 = self->field_0x98; self->field_0x84 = field0x9C;
    self->field_0x80 = field0x98; self->field_0x94 = third; self->field_0x78 = constant; u32 field0xA0 = self->field_0xA0;
    self->field_0x90 = second; self->field_0x88 = field0xA0;
}

VERIFY(0x0236A30C, storeFloatAndCopiedFields_0236A30C);
