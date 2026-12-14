#include "paintsplash.h"

struct Holder026FA77C {
    u8 _pad0x14[0x14];
    be<u32> mOffset0x14;
};

PAINTSPLASH_OFFSET(Holder026FA77C, mOffset0x14, 0x14);

static Holder026FA77C* advanceByOffsetField0x14_026FA77C(Holder026FA77C* self)
{
    PAINTSPLASH_FUNC(0x026FA77C, Holder026FA77C*, self);
    return reinterpret_cast<Holder026FA77C*>(reinterpret_cast<u8*>(self) + self->mOffset0x14);
}

VERIFY(0x026FA77C, advanceByOffsetField0x14_026FA77C);
