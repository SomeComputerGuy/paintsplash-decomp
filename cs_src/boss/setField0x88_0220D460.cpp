#include "paintsplash.h"

struct Counters0220D460 {
    u8 _pad0x88[0x88];
    be<u32> mField0x88;
};

struct PlayReport0220D460 {
    u8 _pad0x124C[0x124C];
    gptr<Counters0220D460> mCounters;
};

PAINTSPLASH_OFFSET(PlayReport0220D460, mCounters, 0x124C);
PAINTSPLASH_OFFSET(Counters0220D460, mField0x88, 0x88);

static void setField0x88_0220D460(PlayReport0220D460* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0220D460, void, self, value);
    self->mCounters->mField0x88 = value;
}

VERIFY(0x0220D460, setField0x88_0220D460);
