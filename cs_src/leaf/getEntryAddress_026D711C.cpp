#include "paintsplash.h"
#include "Class_026D711C.h"

static u32 getEntryAddress_026D711C(Class_026D711C* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026D711C, u32, self, index);
    return self->field_0x1C + (index & 0x00FFFFFFu) * 0xA0u;
}

VERIFY(0x026D711C, getEntryAddress_026D711C);
