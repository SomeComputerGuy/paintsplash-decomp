#include "paintsplash.h"
#include "Class_0265B604.h"

static u32 call0264E0BCWithField0x4C_0265B604(Class_0265B604* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0265B604, u32, self, arg4, arg5);
    return gabi::call<u32>(0x0264E0BC, self->field_0x4C.get(), arg4, arg5, 1u);
}

VERIFY(0x0265B604, call0264E0BCWithField0x4C_0265B604);
