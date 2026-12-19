#include "paintsplash.h"
#include "Class_02670DD4.h"

static void storeValueAndUpdateSlots_02660FF4(Class_02670DD4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02660FF4, void, self, value);
    u8 flag = self->field_0x8; self->field_0x160 = value;
    if (flag == 0u) return;
    for (u32 i = 0u; i < 16u; ++i) {
        u32 object = gabi::call<u32>(0x02660FEC, self);
        u32 result = gabi::call<u32>(0x021C7648, object, i);
        if (result != 0u) {
            u32 inner = gabi::call<u32>(0x021C888C, result);
            gabi::call<void>(0x0238E7E8, inner, value);
        }
    }
}

VERIFY(0x02660FF4, storeValueAndUpdateSlots_02660FF4);
