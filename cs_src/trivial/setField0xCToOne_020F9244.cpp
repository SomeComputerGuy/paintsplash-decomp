#include "paintsplash.h"

struct Flag020F9244 {
    u8 _pad0xC[0xC];
    be<u8> mField0xC;
};

PAINTSPLASH_OFFSET(Flag020F9244, mField0xC, 0xC);

static void setField0xCToOne_020F9244(Flag020F9244* self)
{
    PAINTSPLASH_FUNC(0x020F9244, void, self);
    self->mField0xC = 1;
}

VERIFY(0x020F9244, setField0xCToOne_020F9244);
