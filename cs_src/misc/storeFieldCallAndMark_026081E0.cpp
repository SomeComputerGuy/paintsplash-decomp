#include "paintsplash.h"
#include "Class_026081E0.h"

static u32 storeFieldCallAndMark_026081E0(Class_026081E0* self, u32 value)
{
    PAINTSPLASH_FUNC(0x026081E0, u32, self, value);
    self->field_0xC = value;
    u32 result = gabi::call<u32>(0x02608174, gabi::ea(self));
    self->field_0x10C = 0xFFFFFFFFu;
    return result;
}

VERIFY(0x026081E0, storeFieldCallAndMark_026081E0);
