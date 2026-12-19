#include "paintsplash.h"
#include "Class_023F6B70.h"

static u32 call0226DC3CWithField0x64IfNonZero_023F6B70(Class_023F6B70* self)
{
    PAINTSPLASH_FUNC(0x023F6B70, u32, self);
    if (self->field_0x64.get() == 0u) return 0u;
    return gabi::call<u32>(0x0226DC3C, self->field_0x64.get());
}

VERIFY(0x023F6B70, call0226DC3CWithField0x64IfNonZero_023F6B70);
