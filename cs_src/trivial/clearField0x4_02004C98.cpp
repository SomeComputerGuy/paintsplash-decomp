#include "paintsplash.h"

struct Self02004C98 {
    u8 _pad0x4[0x4];
    be<u8> mField0x4;
};

PAINTSPLASH_OFFSET(Self02004C98, mField0x4, 0x4);

static void clearField0x4_02004C98(Self02004C98* self)
{
    PAINTSPLASH_FUNC(0x02004C98, void, self);
    self->mField0x4 = 0;
    gabi::call<void>(0x020274A0, self);
}
VERIFY(0x02004C98, clearField0x4_02004C98);
