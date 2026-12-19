#include "paintsplash.h"
#include "Class_023583D0.h"

static void call02353C40WithBasePlusIndexShifted8_023584D0(Class_023583D0* self, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x023584D0, void, self, index, value);
    gabi::call<void>(0x02353C40, self->field_0x0 + (index << 8), value);
}

VERIFY(0x023584D0, call02353C40WithBasePlusIndexShifted8_023584D0);
