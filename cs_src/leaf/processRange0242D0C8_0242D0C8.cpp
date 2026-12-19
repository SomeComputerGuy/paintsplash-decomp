#include "paintsplash.h"
#include "Class_0242D0C8.h"

static u32 processRange0242D0C8(Class_0242D0C8* self)
{
    PAINTSPLASH_FUNC(0x0242D0C8, u32, self);
    u32 result = gabi::ea(self);
    u32 cursor = gabi::load<u32>(gabi::ea(self) + 4u + (result - gabi::ea(self)));
    if (cursor != self->field_0x8.get()) {
        do {
            u32 entry = gabi::load<u32>(cursor);
            result = gabi::call<u32>(0x02425C20u, entry);
            if (!((s32)result == 0 && (gabi::load<u32>(entry + 0x100u) & 1u) == 0u)) {
                result = gabi::call<u32>(0x024252B0u, entry);
            }
        } while ((cursor += 4u) != self->field_0x8.get());
    }
    return result;
}

VERIFY(0x0242D0C8, processRange0242D0C8);
