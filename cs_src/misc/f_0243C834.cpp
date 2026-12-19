#include "paintsplash.h"
#include "Class_0243C834.h"

static u32 flush0243C834(Class_0243C834* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0243C834, u32, self, argument);
    if ((s32)self->field_0x4.get() >= 0) {
        u32 status = gabi::call<u32>(0xC0004410u, self->field_0x8.get(), reinterpret_cast<u8*>(self) + 0xCu, self->field_0xA8C.get(), argument);
        u8 flag = self->field_0xB28.get(); self->field_0x4 = status;
        if (flag != 0u && (s32)status == 0) {
            u32 flushed = gabi::call<u32>(0xC00052C8u, self->field_0x8.get(), reinterpret_cast<u8*>(self) + 0xCu, (u32)self->field_0x0.get(), argument);
            self->field_0x4 = flushed;
        }
    }
    gabi::call<u32>(0x0243C310, self);
    return self->field_0x4.get();
}

VERIFY(0x0243C834, flush0243C834);
