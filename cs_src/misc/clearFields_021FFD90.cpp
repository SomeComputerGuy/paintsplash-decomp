#include "paintsplash.h"
#include "Class_021FFD90.h"

static u32 clearFields_021FFD90(Class_021FFD90* self)
{
    PAINTSPLASH_FUNC(0x021FFD90, u32, self);
    u32 result = self->field_0x4;
    if (result != 0) {
        result = gabi::call<u32>(0x0241406Cu, result);
    }
    self->field_0x4 = 0;
    self->field_0x8 = self->field_0x4;
    self->field_0xC = self->field_0x8;
    return result;
}

VERIFY(0x021FFD90, clearFields_021FFD90);
