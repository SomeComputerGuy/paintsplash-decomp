#include "paintsplash.h"
#include "Class_10049384.h"

static u32 countMatchingEntries_02444970(Class_10049384* self)
{
    PAINTSPLASH_FUNC(0x02444970, u32, self);
    u32 current = self->field_0xA0, end = self->field_0xA4;
    if (current != end) {
        do {
            if (((gabi::call<u32>(0x0233A9A8, gabi::load<u32>(current)) ^ 1u) & 0xFFu) != 0) break;
            current += 4u;
        } while (current != end);
    }
    u32 diff = current ^ end;
    u32 leading = diff != 0 ? (u32)__builtin_clz(diff) : 32u;
    return ((leading << 27) | (leading >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x02444970, countMatchingEntries_02444970);
