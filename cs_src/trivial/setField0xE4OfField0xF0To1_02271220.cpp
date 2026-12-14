#include "paintsplash.h"

struct Sub02271220 {
    u8 _pad0xE4[0xE4];
    be<u8> mField0xE4;
};

PAINTSPLASH_OFFSET(Sub02271220, mField0xE4, 0xE4);

struct Holder02271220 {
    u8 _pad0xF0[0xF0];
    gptr<Sub02271220> mField0xF0;
};

PAINTSPLASH_OFFSET(Holder02271220, mField0xF0, 0xF0);

static void setField0xE4OfField0xF0To1_02271220(Holder02271220* self)
{
    PAINTSPLASH_FUNC(0x02271220, void, self);
    self->mField0xF0.get()->mField0xE4 = 1;
}

VERIFY(0x02271220, setField0xE4OfField0xF0To1_02271220);
