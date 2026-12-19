#include "paintsplash.h"
#include "Class_026EACAC.h"

PAINTSPLASH_OPAQUE(Object026EACAC);

static void clearField0x2CCIfObjectAndOddFlag_026EACAC(Class_026EACAC* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026EACAC, void, self, flags);
    if (!self) return;
    self->field_0x2CC = 0u;
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026EACAC, clearField0x2CCIfObjectAndOddFlag_026EACAC);
