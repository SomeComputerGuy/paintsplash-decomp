#include "paintsplash.h"
#include "Class_026FC8C0.h"

static u32 call026EA04CWithField0x4IfSet_026FC8C0(Class_026FC8C0* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x026FC8C0, u32, self, arg4, arg5);
    u32 field = self->field_0x4;
    if (field == 0) return field;
    return gabi::call<u32>(0x026EA04C, field, 0u, arg4, arg5);
}

VERIFY(0x026FC8C0, call026EA04CWithField0x4IfSet_026FC8C0);
