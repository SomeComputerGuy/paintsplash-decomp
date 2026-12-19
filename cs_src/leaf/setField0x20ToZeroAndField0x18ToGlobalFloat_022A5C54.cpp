#include "paintsplash.h"
#include "Class_1002D0FC.h"
#include "g_globals.h"

static void setField0x20ToZeroAndField0x18ToGlobalFloat_022A5C54(Class_1002D0FC* self)
{
    PAINTSPLASH_FUNC(0x022A5C54, void, self);
    f32 value = g_1002CE08.get();
    self->field_0x20 = 0u; self->field_0x18 = value;
}

VERIFY(0x022A5C54, setField0x20ToZeroAndField0x18ToGlobalFloat_022A5C54);
