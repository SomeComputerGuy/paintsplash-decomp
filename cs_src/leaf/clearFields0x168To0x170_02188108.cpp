#include "paintsplash.h"

struct Clear02188108 {
    u8 _pad0x168[0x168];
    be<u32> mField0x168;
    be<u32> mField0x16C;
    be<u32> mField0x170;
};

PAINTSPLASH_OFFSET(Clear02188108, mField0x168, 0x168);
PAINTSPLASH_OFFSET(Clear02188108, mField0x16C, 0x16C);
PAINTSPLASH_OFFSET(Clear02188108, mField0x170, 0x170);

static void clearFields0x168To0x170_02188108(Clear02188108* self)
{
    PAINTSPLASH_FUNC(0x02188108, void, self);
    self->mField0x168 = 0u; self->mField0x16C = 0u; self->mField0x170 = 0u;
}

VERIFY(0x02188108, clearFields0x168To0x170_02188108);
