#include "paintsplash.h"
#include "Class_02656430.h"

static u32 check02657ED0(Class_02656430* self, u32 param)
{
    PAINTSPLASH_FUNC(0x02657ED0, u32, self, param);
    if (self->field_0x10 == 0) {
        return 0;
    }
    u32 result = gabi::call<u32>(0x02676A74, (u32)self->field_0x10);
    if (result == 0) {
        return 0;
    }
    result = gabi::call<u32>(0x02676AD8, (u32)self->field_0x10);
    result = gabi::call<u32>(0x026764BC, result);
    result = gabi::call<u32>(0x0267643C, result);
    return result == param ? 1 : 0;
}

VERIFY(0x02657ED0, check02657ED0);
