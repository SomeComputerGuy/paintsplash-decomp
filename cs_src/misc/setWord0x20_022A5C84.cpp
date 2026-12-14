#include "paintsplash.h"

struct Word20_022A5C84 {
    u8 _pad0x0[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Word20_022A5C84, mField0x20, 0x20);

static void setWord0x20_022A5C84(Word20_022A5C84* self)
{
    PAINTSPLASH_FUNC(0x022A5C84, void, self);
    self->mField0x20 = 1;
}

VERIFY(0x022A5C84, setWord0x20_022A5C84);
