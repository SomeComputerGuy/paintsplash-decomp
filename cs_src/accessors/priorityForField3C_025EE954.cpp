#include "paintsplash.h"

struct Owner025EE954 {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Owner025EE954, mField0x3C, 0x3C);

static u32 priorityForField3C_025EE954(Owner025EE954* self)
{
    PAINTSPLASH_FUNC(0x025EE954, u32, self);
    u32 value = self->mField0x3C;
    if (value == 0 || value == 2 || value == 4) {
        return 10;
    }
    return 8;
}

VERIFY(0x025EE954, priorityForField3C_025EE954);
