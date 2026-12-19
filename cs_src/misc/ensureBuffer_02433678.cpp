#include "paintsplash.h"
#include "Class_024340B0.h"

static u32 ensureBuffer_02433678(Class_024340B0* self, u32 base, u32 end)
{
    PAINTSPLASH_FUNC(0x02433678, u32, self, base, end);
    u32 alignMask = 0xFFFFFFC0u; u32 alignedEnd = (base + 0x3Fu) & alignMask;
    if (self->field_0xB2C < alignedEnd) {
        if (self->field_0xB30 != 0) {
            gabi::call<void>(0x0243364C, self);
        }
        u32 result = gabi::call<u32>(0x02433654, self); self->field_0xB30 = result;
        if (result == 0) {
            return 0u;
        }
        self->field_0xB2C = alignedEnd;
    }
    gabi::call<void>(0x02432414, self->field_0x20.get(), self->field_0xB30.get(), end, base);
    return self->field_0xB30;
}

VERIFY(0x02433678, ensureBuffer_02433678);
