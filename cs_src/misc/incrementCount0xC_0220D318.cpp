#include "paintsplash.h"

struct CounterGroup0220D318 {
    u8 _pad0x0[0x8];
    be<u32> mCount0x8;
    be<u32> mCount0xC;
    be<u32> mCount0x10;
    u8 _pad0x14[0x4];
    be<u32> mCount0x18;
};

struct Owner0220D318 {
    u8 _pad0x0[0x124C];
    gptr<CounterGroup0220D318> mCounterGroup0x124C;
};

PAINTSPLASH_OFFSET(CounterGroup0220D318, mCount0x8, 0x8);
PAINTSPLASH_OFFSET(CounterGroup0220D318, mCount0xC, 0xC);
PAINTSPLASH_OFFSET(CounterGroup0220D318, mCount0x10, 0x10);
PAINTSPLASH_OFFSET(CounterGroup0220D318, mCount0x18, 0x18);
PAINTSPLASH_OFFSET(Owner0220D318, mCounterGroup0x124C, 0x124C);

static void incrementCount0xC_0220D318(Owner0220D318* self)
{
    PAINTSPLASH_FUNC(0x0220D318, void, self);
    self->mCounterGroup0x124C->mCount0xC = self->mCounterGroup0x124C->mCount0xC.get() + 1u;
}

VERIFY(0x0220D318, incrementCount0xC_0220D318);
