#include "paintsplash.h"
#include "Class_026D5A78.h"

static u32 setByte0x97EIfUnset_026DE3D4(Class_026D5A78* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026DE3D4, u32, self, value);
    if (self->mInitialized == 0u) {
        self->field_0x97E = (u8)value, self->mInitialized = 1u;
    }
    return 1u;
}

VERIFY(0x026DE3D4, setByte0x97EIfUnset_026DE3D4);
