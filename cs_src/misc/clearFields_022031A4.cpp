#include "paintsplash.h"
#include "Class_022031A4.h"

static u32 clearFields_022031A4(Class_022031A4* self)
{
    PAINTSPLASH_FUNC(0x022031A4, u32, self);
    u32 result = self->field_0x4;
    if (result != 0) {
        result = gabi::call<u32>(0x0241406Cu, result);
    }
    self->field_0x4 = 0;
    self->field_0x8 = self->field_0x4;
    self->field_0xC = self->field_0x8;
    return result;
}

VERIFY(0x022031A4, clearFields_022031A4);
