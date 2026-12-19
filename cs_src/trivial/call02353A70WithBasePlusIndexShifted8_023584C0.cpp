#include "paintsplash.h"
#include "Class_023583D0.h"

static void call02353A70WithBasePlusIndexShifted8_023584C0(Class_023583D0* self, u32 arg4, u32 arg5, u32 index)
{
    PAINTSPLASH_FUNC(0x023584C0, void, self, arg4, arg5, index);
    gabi::call<void>(0x02353A70, self->field_0x0 + (index << 8), arg4, arg5);
}

VERIFY(0x023584C0, call02353A70WithBasePlusIndexShifted8_023584C0);
