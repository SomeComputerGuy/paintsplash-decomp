#include "paintsplash.h"
#include "Class_0232A7A4.h"
#include "g_globals.h"

static void copyGlobalToFields0232A7A4(Class_0232A7A4* self)
{
    PAINTSPLASH_FUNC(0x0232A7A4, void, self);
    f32 value = g_10038010.get();
    self->field_0xA1C = value, self->field_0xA20 = value;
}

VERIFY(0x0232A7A4, copyGlobalToFields0232A7A4);
