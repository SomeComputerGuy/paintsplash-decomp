#include "paintsplash.h"
#include "Class_023849B4.h"

static void setTVEnable_023849B4(Class_023849B4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023849B4, void, self, value);
    if ((u32)self->field_0xF9 == value) {
        return;
    }
    self->field_0xF9 = (u8)value, gabi::call<void>(0xC0005148u, value);
}

VERIFY(0x023849B4, setTVEnable_023849B4);
