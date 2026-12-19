#include "paintsplash.h"
#include "Class_020AC6CC.h"

static void storeSelected_020AC7D4(Class_020AC6CC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020AC7D4, void, self, value);
    s32 check;
    self->field_0x28 = value, check = (s32)gabi::call<s32>(0x020A7280, gabi::at<u8>(gabi::ea(self) + 0x10u));
    if (check != 0 && ((u32)self->field_0x1C & 0x80000000u) == 0u && ((u32)self->field_0x1C & 0x20000000u) == 0u) {
        self->field_0x30 = gabi::ea(self) + 0x28u;
        return;
    }
    self->field_0x30 = value;
}

VERIFY(0x020AC7D4, storeSelected_020AC7D4);
