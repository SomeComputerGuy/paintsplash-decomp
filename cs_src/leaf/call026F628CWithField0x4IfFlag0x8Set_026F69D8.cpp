#include "paintsplash.h"
#include "Class_026F69D8.h"

static u32 call026F628CWithField0x4IfFlag0x8Set_026F69D8(Class_026F69D8* self)
{
    PAINTSPLASH_FUNC(0x026F69D8, u32, self);
    if (self->field_0x8 == 0) return 0;
    return gabi::call<u32>(0x026F628C, (u32)self->field_0x4);
}

VERIFY(0x026F69D8, call026F628CWithField0x4IfFlag0x8Set_026F69D8);
