#include "paintsplash.h"
#include "Class_02388480.h"

static u32 decomp023883B4(Class_02388480* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023883B4, u32, self, arg4);
    u32 obj = gabi::call<u32>(0x02388290, self, arg4);
    if (obj != 0) {
        gabi::store<u32>(obj + 0xEC, gabi::load<u32>(obj + 0xEC) + 1);
        return obj;
    }
    u32 result = gabi::call<u32>(0x02413E40, 0xF8u, 4u, 0x6C697665u);
    if (result != 0)
        result = gabi::call<u32>(0x02386C1C, result, self, arg4);
    u32 off = (u32)self->field_0x10;
    gabi::store<u32>(result + off, 0), gabi::store<u32>(result + off + 4, 0);
    if (gabi::load<u32>((u32)self->field_0x4) == 0) {
        self->field_0xC = result, self->field_0x8 = result;
        return result;
    }
    u32 head = (u32)self->field_0xC;
    gabi::store<u32>(head + (u32)self->field_0x10 + 4, result);
    gabi::store<u32>(result + (u32)self->field_0x10, gabi::load<u32>((u32)self->field_0x4));
    self->field_0xC = result;
    return result;
}

VERIFY(0x023883B4, decomp023883B4);
