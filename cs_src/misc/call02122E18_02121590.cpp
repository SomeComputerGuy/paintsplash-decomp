#include "paintsplash.h"
#include "Class_02121590.h"

static u32 call02122E18_02121590(Class_02121590* self, u32 arg4, u32 arg5, u32 arg6, u32 arg7, u32 arg8)
{
    PAINTSPLASH_FUNC(0x02121590, u32, self, arg4, arg5, arg6, arg7, arg8);
    return gabi::call<u32>(0x02122E18, self, arg4, arg5, arg6, arg7 + arg8, self->field_0x12B8 + arg8, arg8);
}

VERIFY(0x02121590, call02122E18_02121590);
