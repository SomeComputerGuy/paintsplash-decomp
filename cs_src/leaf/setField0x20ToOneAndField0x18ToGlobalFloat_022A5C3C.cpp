#include "paintsplash.h"
#include "Class_1002D0FC.h"
#include "g_globals.h"

static void setField0x20ToOneAndField0x18ToGlobalFloat_022A5C3C(Class_1002D0FC* self)
{
    PAINTSPLASH_FUNC(0x022A5C3C, void, self);
    f32 value = g_1002CE08.get();
    self->field_0x20 = 1u; self->field_0x18 = value;
}

VERIFY(0x022A5C3C, setField0x20ToOneAndField0x18ToGlobalFloat_022A5C3C);
