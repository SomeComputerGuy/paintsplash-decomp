#include "paintsplash.h"

struct WordField0x0_022590D0 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(WordField0x0_022590D0, mField0x0, 0x0);

static void clearField0x0_022590D0(WordField0x0_022590D0* self)
{
    PAINTSPLASH_FUNC(0x022590D0, void, self);
    self->mField0x0 = 0;
}

VERIFY(0x022590D0, clearField0x0_022590D0);
