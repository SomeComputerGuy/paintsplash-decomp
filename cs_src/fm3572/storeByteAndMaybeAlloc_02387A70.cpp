#include "paintsplash.h"

struct Self02387A70 {
    u8 _pad0x00[0x98];
    be<u8> mField0x98;
    u8 _pad0x99[0xE8 - 0x99];
    be<u32> mField0xE8;
};

PAINTSPLASH_OFFSET(Self02387A70, mField0x98, 0x98);
PAINTSPLASH_OFFSET(Self02387A70, mField0xE8, 0xE8);

static void storeByteAndMaybeAlloc_02387A70(Self02387A70* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02387A70, void, self, argument);
    self->mField0x98 = (u8)argument;
    if (argument == 0)
        return;
    if (self->mField0xE8.get() != 0)
        return;
    u32 allocated = gabi::call<u32>(0x02413DAC, 0x18u);
    self->mField0xE8 = allocated;
    gabi::call<void>(0x02387354, self, allocated, allocated + 0x0Cu);
}

VERIFY(0x02387A70, storeByteAndMaybeAlloc_02387A70);
