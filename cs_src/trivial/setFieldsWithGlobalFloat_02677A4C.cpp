#include "paintsplash.h"
#include "Class_026783AC.h"
#include "g_globals.h"

static void setFieldsWithGlobalFloat_02677A4C(Class_026783AC* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02677A4C, void, self, first, second);
    self->field_0x30 = second; self->field_0x34 = first; self->field_0x2C = first; self->field_0x38 = g_10095AE4.get();
}

VERIFY(0x02677A4C, setFieldsWithGlobalFloat_02677A4C);
