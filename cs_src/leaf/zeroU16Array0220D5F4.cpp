#include "paintsplash.h"

struct U16Array0220D5F4 {
    be<u16> mValues[99];
};

static void zeroU16Array0220D5F4(U16Array0220D5F4* self)
{
    PAINTSPLASH_FUNC(0x0220D5F4, void, self);
    for (u32 i = 0; i < sizeof(self->mValues) / sizeof(self->mValues[0]); i++)
        self->mValues[i] = 0;
}

VERIFY(0x0220D5F4, zeroU16Array0220D5F4);
