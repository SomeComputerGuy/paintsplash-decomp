#include "paintsplash.h"

struct Sub02271230 {
    u8 _pad0xE4[0xE4];
    be<u8> mField0xE4;
};

PAINTSPLASH_OFFSET(Sub02271230, mField0xE4, 0xE4);

struct Holder02271230 {
    u8 _pad0xF0[0xF0];
    gptr<Sub02271230> mField0xF0;
};

PAINTSPLASH_OFFSET(Holder02271230, mField0xF0, 0xF0);

static void setField0xE4OfField0xF0To0_02271230(Holder02271230* self)
{
    PAINTSPLASH_FUNC(0x02271230, void, self);
    self->mField0xF0.get()->mField0xE4 = 0;
}

VERIFY(0x02271230, setField0xE4OfField0xF0To0_02271230);
