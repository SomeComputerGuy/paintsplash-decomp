#include "paintsplash.h"

struct LinkedObject02738CEC {
    be<u32> mMagic0x0;
    u8 _pad0x4[4];
    be<u32> mSubobject0x8;
};

struct Object02738CEC {
    u8 _pad0x30[0x30];
    gptr<LinkedObject02738CEC> mLinked0x30;
};

PAINTSPLASH_OFFSET(LinkedObject02738CEC, mMagic0x0, 0x0);
PAINTSPLASH_OFFSET(LinkedObject02738CEC, mSubobject0x8, 0x8);
PAINTSPLASH_OFFSET(Object02738CEC, mLinked0x30, 0x30);

static void linkObject02738CEC_02738CEC(Object02738CEC* self)
{
    PAINTSPLASH_FUNC(0x02738CEC, void, self);
    LinkedObject02738CEC* linked = self->mLinked0x30;
    linked->mMagic0x0 = 0x64726566u; linked->mSubobject0x8 = gabi::ea(self) + 0x48u;
}

VERIFY(0x02738CEC, linkObject02738CEC_02738CEC);
