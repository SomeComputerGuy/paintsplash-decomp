#include "paintsplash.h"
#include "Class_0218689C.h"

static u32 markObjectAndNotify_02186740(Class_0218689C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02186740, u32, self, value);
    self->field_0x1F34 = self->field_0x1F34 | 0x4000u; u32 result = gabi::call<u32>(0x026318A8, gabi::ea(self) + 0x288u, 0x1001E9D0u); if (value != 0u) self->field_0x1F47 = 1u;
    return result;
}

VERIFY(0x02186740, markObjectAndNotify_02186740);
