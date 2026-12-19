#include "paintsplash.h"
#include "Class_02154A00.h"

static u32 iterate021583B4(Class_02154A00* self)
{
    PAINTSPLASH_FUNC(0x021583B4, u32, self);
    s32 count = (s32)self->field_0xB54;
    u32 result = gabi::ea(self);
    for (s32 i = 0; i < count; i++) {
        result = gabi::load<u32>(gabi::ea(self) + 0x550 + (u32)i * 4);
        if (result != 0) {
            result = gabi::call<u32>(0x02134D2C, result);
            result = gabi::call<u32>(0x0215BD4C, result);
            count = (s32)self->field_0xB54;
        }
    }
    return result;
}

VERIFY(0x021583B4, iterate021583B4);
