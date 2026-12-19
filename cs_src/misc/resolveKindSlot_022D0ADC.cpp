#include "paintsplash.h"
#include "Class_022D0ADC.h"

static u32 resolveKindSlot_022D0ADC(Class_022D0ADC* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x022D0ADC, u32, self, arg4);
    u32 kind = self->field_0x4;
    if (kind == 1u || kind == 4u || kind == 5u) {
        if ((s32)arg4 != 0) {
            return 0;
        }
        u8* resolved = gabi::at<u8>(gabi::call<u32>(0x0211E580, reinterpret_cast<u8*>(self) + 0x4A0));
        if (resolved != nullptr) {
            return gabi::call<u32>(0x0211E580, reinterpret_cast<u8*>(self) + 0x4A0);
        }
    } else if (kind == 2u) {
        if ((s32)arg4 != 0) {
            return 0;
        }
    } else if (kind == 3u) {
        if ((s32)arg4 != 0) {
            return 0;
        }
        if (!self->field_0x890) {
            return 0;
        }
        return gabi::ea(&self->field_0x890);
    } else {
        return 0;
    }
    if (self->field_0x150 == 0) {
        return 0;
    }
    return gabi::ea(&self->field_0x150);
}

VERIFY(0x022D0ADC, resolveKindSlot_022D0ADC);
