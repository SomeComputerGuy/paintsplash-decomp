#include "paintsplash.h"
#include "Class_0235C6E4.h"
#include "g_globals.h"

static void setTimedObjectFields_0235C6E4(Class_0235C6E4* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0235C6E4, void, self, value);
    u8 flag = self->field_0xC; self->field_0x0 = value;
    if (flag == 0) {
        self->field_0x8 = value; self->field_0x4 = g_10039A38.get();
        return;
    }
    self->field_0x8 = value; self->field_0x4 = g_10039A3C.get();
}

VERIFY(0x0235C6E4, setTimedObjectFields_0235C6E4);
