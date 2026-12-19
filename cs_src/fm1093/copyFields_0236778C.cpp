#include "paintsplash.h"
#include "Class_0236778C.h"
#include "g_globals.h"

static void copyFields0236778C(Class_0236778C* self, f32 a, f32 b)
{
    PAINTSPLASH_FUNC(0x0236778C, void, self, a, b);
    f32 constant = g_10039D2C.get(), existing = self->field_0x1A0;
    self->field_0x190 = constant, self->field_0x198 = existing, self->field_0x194 = b, self->field_0x19C = a;
}

VERIFY(0x0236778C, copyFields0236778C);
