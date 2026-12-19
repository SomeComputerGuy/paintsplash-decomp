#include "paintsplash.h"
#include "Class_023874C8.h"

static void storeByteAndMaybeAlloc_02387A70(Class_023874C8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02387A70, void, self, argument);
    self->mFlag0x98 = (u8)argument;
    if (argument == 0)
        return;
    if (self->mSource0xE8.get() != 0)
        return;
    u32 allocated = gabi::call<u32>(0x02413DAC, 0x18u);
    self->mSource0xE8 = allocated;
    gabi::call<void>(0x02387354, self, allocated, allocated + 0x0Cu);
}

VERIFY(0x02387A70, storeByteAndMaybeAlloc_02387A70);
