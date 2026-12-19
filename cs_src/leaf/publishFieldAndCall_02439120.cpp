#include "paintsplash.h"
#include "Class_02439120.h"

static u32 publishFieldAndCall_02439120(Class_02439120* self)
{
    PAINTSPLASH_FUNC(0x02439120, u32, self);
    gabi::call<u32>(0x0233B698, gabi::ea(self));
    u32 value = self->field_0x27C; u32 dest = self->field_0x2B8;
    u32 converted = gabi::call<u32>(0x0267C74C, value);
    gabi::store<u32>(dest, converted);
    return gabi::call<u32>(0x02343648, gabi::ea(self) + 0x208u, 0u);
}

VERIFY(0x02439120, publishFieldAndCall_02439120);
