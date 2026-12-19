#include "paintsplash.h"
#include "Class_025E68E4.h"

static void initializeObjectChannels_025E68E4(Class_025E68E4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x025E68E4, void, self, flags);
    if (!self) return;
    u32 first = self->field_0x1A24; self->mPointer0xA0 = 0x1008B2F4u;
    if ((s32)first != 0) { gabi::call<void>(0x025E68BC, first, 3u); }
    u32 second = self->field_0x1A20; if ((s32)second != 0) { gabi::call<void>(0x025E68D0, second, 3u); } gabi::call<void>(0x025E337C, self, 0u); if ((flags & 1u) != 0u) { gabi::call<void>(0x0241406C, self); }
}

VERIFY(0x025E68E4, initializeObjectChannels_025E68E4);
