#include "paintsplash.h"
#include "Class_021FFB98.h"

static u32 clearFields_021FFB98(Class_021FFB98* self)
{
    PAINTSPLASH_FUNC(0x021FFB98, u32, self);
    u32 result = self->field_0x4;
    if (result != 0) {
        result = gabi::call<u32>(0x0241406Cu, result);
    }
    self->field_0x4 = 0;
    self->field_0x8 = self->field_0x4;
    self->field_0xC = self->field_0x8;
    return result;
}

VERIFY(0x021FFB98, clearFields_021FFB98);
