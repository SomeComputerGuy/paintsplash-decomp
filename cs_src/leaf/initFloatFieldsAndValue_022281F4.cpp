#include "paintsplash.h"
#include "Class_0222875C.h"
#include "g_globals.h"

static void initFloatFieldsAndValue_022281F4(Class_0222875C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022281F4, void, self, value);
    self->field_0x10 = value; f32 first = g_10026000.get(); f32 second = g_10026004.get(); self->field_0x4 = first; self->field_0x8 = second; self->field_0x0 = first; self->field_0xC = second;
}

VERIFY(0x022281F4, initFloatFieldsAndValue_022281F4);
