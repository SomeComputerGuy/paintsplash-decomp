#include "paintsplash.h"
#include "Class_02267D50.h"

static u32 ensureSlot02267D50(Class_02267D50* self)
{
    PAINTSPLASH_FUNC(0x02267D50, u32, self);
    u32 result = gabi::call<u32>(0x02413DAC, 0x1CCu);
    if (result != 0u) {
        result = gabi::call<u32>(0x0226E090, result);
    }
    u32 slot = self->field_0x940;
    if (slot != result) {
        u32 updated = gabi::call<u32>(0x0226E0E0, slot, 3u);
        return (self->field_0x940 = result, updated);
    }
    return result;
}

VERIFY(0x02267D50, ensureSlot02267D50);
