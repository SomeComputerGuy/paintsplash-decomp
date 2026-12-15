#include "paintsplash.h"

struct Self02339134 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Self02339134, mField0x8, 0x8);

static void call0233DC00_02339134(Self02339134* self)
{
    PAINTSPLASH_FUNC(0x02339134, void, self);
    u32 field = self->mField0x8;
    gabi::call<void>(0x0233DC00, field, self);
}
VERIFY(0x02339134, call0233DC00_02339134);
