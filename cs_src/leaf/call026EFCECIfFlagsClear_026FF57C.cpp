#include "paintsplash.h"
#include "Class_026FF57C.h"

static u32 call026EFCECIfFlagsClear_026FF57C(Class_026FF57C* self)
{
    PAINTSPLASH_FUNC(0x026FF57C, u32, self);
    if (self->field_0x18D != 0 || self->field_0x25 != 0) return gabi::ea(self);
    return gabi::call<u32>(0x026EFCEC, self);
}

VERIFY(0x026FF57C, call026EFCECIfFlagsClear_026FF57C);
