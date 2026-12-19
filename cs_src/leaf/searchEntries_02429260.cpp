#include "paintsplash.h"
#include "Class_02429260.h"

static u32 searchEntries_02429260(Class_02429260* self)
{
    PAINTSPLASH_FUNC(0x02429260, u32, self);
    u32 current = self->field_0x4; u32 end = self->field_0x8;
    while (current != end) {
        u32 item = gabi::load<u32>(current);
        if (gabi::call<u32>(0x02425DDC, item) != 0u) break;
        current += 4u;
    }
    end = self->field_0x8;
    return (current ^ end) != 0u ? 1u : 0u;
}

VERIFY(0x02429260, searchEntries_02429260);
