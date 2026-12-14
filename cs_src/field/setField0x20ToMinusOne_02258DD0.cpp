#include "paintsplash.h"

struct WordField0x20_02258DD0 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(WordField0x20_02258DD0, mField0x20, 0x20);

static void setField0x20ToMinusOne_02258DD0(WordField0x20_02258DD0* self)
{
    PAINTSPLASH_FUNC(0x02258DD0, void, self);
    self->mField0x20 = 0xFFFFFFFFu;
}

VERIFY(0x02258DD0, setField0x20ToMinusOne_02258DD0);
