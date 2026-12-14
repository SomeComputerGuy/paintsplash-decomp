#include "paintsplash.h"

struct WordField0x20_02258DC4 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(WordField0x20_02258DC4, mField0x20, 0x20);

static void clearField0x20_02258DC4(WordField0x20_02258DC4* self)
{
    PAINTSPLASH_FUNC(0x02258DC4, void, self);
    self->mField0x20 = 0;
}

VERIFY(0x02258DC4, clearField0x20_02258DC4);
