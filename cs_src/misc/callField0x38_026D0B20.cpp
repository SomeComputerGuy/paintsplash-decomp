#include "paintsplash.h"
#include "Class_026D0B20.h"

static u32 callField0x38_026D0B20(Class_026D0B20* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x026D0B20, u32, self, arg);
    u32 field = self->field_0x38;
    if (field == 0) {
        return 0xFFFFFFFFu;
    }
    return gabi::call<u32>(0x026D0A8C, field, 1u, arg);
}

VERIFY(0x026D0B20, callField0x38_026D0B20);
