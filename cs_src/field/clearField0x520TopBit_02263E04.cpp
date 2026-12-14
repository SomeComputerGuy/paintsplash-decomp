#include "paintsplash.h"

struct Owner02263E04 {
    u8 _pad0x520[0x520];
    be<u32> mField0x520;
};

PAINTSPLASH_OFFSET(Owner02263E04, mField0x520, 0x520);

static void clearField0x520TopBit_02263E04(Owner02263E04* self)
{
    PAINTSPLASH_FUNC(0x02263E04, void, self);
    self->mField0x520 = self->mField0x520 & 0x7FFFFFFFu;
}

VERIFY(0x02263E04, clearField0x520TopBit_02263E04);
