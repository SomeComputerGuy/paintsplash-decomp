#include "paintsplash.h"
#include "Class_023EB4A0.h"

static Pair32 advancePointerByIndexTimes0x18_023EBBF4(Class_023EB4A0* self, u32 index, u32 total)
{
    PAINTSPLASH_FUNC(0x023EBBF4, Pair32, self, index, total);
    return Pair32{self->field_0x0 + index * 0x18u, total - index};
}

VERIFY(0x023EBBF4, advancePointerByIndexTimes0x18_023EBBF4);
