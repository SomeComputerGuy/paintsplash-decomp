#include "paintsplash.h"
#include "Class_0231B7A4.h"

static u32 ensureSlot02267DB4(Class_0231B7A4* self)
{
    PAINTSPLASH_FUNC(0x02267DB4, u32, self);
    u32 result = gabi::call<u32>(0x02413DAC, 0x1CCu);
    if (result != 0u) {
        result = gabi::call<u32>(0x022599B4, result);
    }
    u32 slot = self->field_0x944;
    if (slot != result) {
        u32 updated = gabi::call<u32>(0x02259A04, slot, 3u);
        return (self->field_0x944 = result, updated);
    }
    return result;
}

VERIFY(0x02267DB4, ensureSlot02267DB4);
