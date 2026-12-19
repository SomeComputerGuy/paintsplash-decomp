#include "paintsplash.h"
#include "Class_026EA3A4.h"

PAINTSPLASH_OPAQUE(Object026EA3A4);

static void clearField0x2CIfObjectAndOddFlag_026EA3A4(Class_026EA3A4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026EA3A4, void, self, flags);
    if (!self) return;
    self->field_0x2C = 0u;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026EA3A4, clearField0x2CIfObjectAndOddFlag_026EA3A4);
