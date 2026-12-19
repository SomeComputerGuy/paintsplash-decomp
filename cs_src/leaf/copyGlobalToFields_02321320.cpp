#include "paintsplash.h"
#include "Class_02321320.h"
#include "g_globals.h"

static void copyGlobalToFields02321320(Class_02321320* self)
{
    PAINTSPLASH_FUNC(0x02321320, void, self);
    f32 value = g_1003773C.get();
    self->field_0xB48 = value, self->field_0xB4C = value;
}

VERIFY(0x02321320, copyGlobalToFields02321320);
