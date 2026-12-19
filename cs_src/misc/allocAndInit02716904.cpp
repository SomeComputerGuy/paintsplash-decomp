#include "paintsplash.h"
#include "Class_02716904.h"

static s32 allocAndInit02716904(Class_02716904* self, u32 argR4, u32 argR5, u32 argR6)
{
    PAINTSPLASH_FUNC(0x02716904, s32, self, argR4, argR5, argR6);
    if (argR5 != 0u) {
        s32 allocated = (s32)gabi::call<u32>(0xC0004500u, argR6, argR5);
        self->field_0x20 = (u32)allocated;
        if (allocated == 0)
            return (s32)0xFF676981u;
    }
    if ((s32)gabi::call<u32>(0x027116D0, self, argR4, argR6) != 0)
        return (s32)0xFF676981u;
    self->field_0x2C = argR5; self->field_0x24 = 0u; self->field_0x28 = 0u;
    return 0;
}

VERIFY(0x02716904, allocAndInit02716904);
