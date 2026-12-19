#include "paintsplash.h"
#include "Class_02403184.h"

static Pair32 advancePointerByIndexTimes0x14_02403184(Class_02403184* self, u32 index, u32 total)
{
    PAINTSPLASH_FUNC(0x02403184, Pair32, self, index, total);
    return Pair32{self->field_0x0 + index * 0x14u, total - index};
}

VERIFY(0x02403184, advancePointerByIndexTimes0x14_02403184);
