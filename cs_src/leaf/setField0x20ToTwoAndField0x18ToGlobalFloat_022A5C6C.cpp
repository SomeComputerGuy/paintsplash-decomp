#include "paintsplash.h"
#include "Class_1002D0FC.h"
#include "g_globals.h"

static void setField0x20ToTwoAndField0x18ToGlobalFloat_022A5C6C(Class_1002D0FC* self)
{
    PAINTSPLASH_FUNC(0x022A5C6C, void, self);
    f32 value = g_1002CE08.get();
    self->field_0x20 = 2u; self->field_0x18 = value;
}

VERIFY(0x022A5C6C, setField0x20ToTwoAndField0x18ToGlobalFloat_022A5C6C);
