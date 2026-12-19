#include "paintsplash.h"
#include "Class_02719C48.h"

static u32 storeFieldsAndInit_02719C48(Class_02719C48* self, u32 unused, u32 arg5, u32 arg6, u32 arg7, u32 arg8)
{
    PAINTSPLASH_FUNC(0x02719C48, u32, self, unused, arg5, arg6, arg7, arg8);
    self->field_0x440 = arg5, self->field_0x444 = arg6, self->field_0x44C = 1u, self->field_0x448 = arg8, self->field_0x414 = arg7;
    gabi::call<void>(0x0271974C, self, 0xFFFFFFFEu);
    return 0u;
}

VERIFY(0x02719C48, storeFieldsAndInit_02719C48);
