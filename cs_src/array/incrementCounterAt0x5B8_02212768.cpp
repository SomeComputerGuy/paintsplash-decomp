#include "paintsplash.h"

struct CounterOwner02212768 {
    u8 _pad0x5B8[0x5B8];
    be<u32> mCounters0x5B8;
};

PAINTSPLASH_OFFSET(CounterOwner02212768, mCounters0x5B8, 0x5B8);

static void incrementCounterAt0x5B8_02212768(CounterOwner02212768* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02212768, void, self, index);
    be<u32>& counter = *gabi::at<be<u32>>(gabi::ea(&self->mCounters0x5B8) + ((index << 2) & 0xFFFFFFFCu));
    u32 counterValue = counter;
    if (counterValue != 0xFFFFFFFFu) {
        counter = counterValue + 1;
    }
}

VERIFY(0x02212768, incrementCounterAt0x5B8_02212768);
