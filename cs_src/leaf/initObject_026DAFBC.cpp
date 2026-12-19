#include "paintsplash.h"
#include "Class_026DAFBC.h"

static void initObject_026DAFBC(Class_026DAFBC* self, u32 value, u32 packed)
{
    PAINTSPLASH_FUNC(0x026DAFBC, void, self, value, packed);
    self->field_0x0 = value, self->field_0x10 = 0u, self->field_0x4 = (packed >> 2) & 0x3FFFFFFFu, self->field_0x8 = 0u, self->field_0xC = 0u;
}

VERIFY(0x026DAFBC, initObject_026DAFBC);
