#include "paintsplash.h"
#include "Class_023583D0.h"

static void call023519B8WithBasePlusIndexShifted8_023583D0(Class_023583D0* self, u32 index)
{
    PAINTSPLASH_FUNC(0x023583D0, void, self, index);
    gabi::call<void>(0x023519B8, self->field_0x0 + (index << 8));
}

VERIFY(0x023583D0, call023519B8WithBasePlusIndexShifted8_023583D0);
