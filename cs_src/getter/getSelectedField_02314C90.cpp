#include "paintsplash.h"

struct GetSelectedField02314C90 {
    u8 _pad0x9B8[0x9B8];
    be<u8> mFlag0x9B8;
    u8 _pad0x9BB[3];
    be<u32> mField0x9BC;
    be<u32> mField0x9C0;
};

PAINTSPLASH_OFFSET(GetSelectedField02314C90, mFlag0x9B8, 0x9B8);
PAINTSPLASH_OFFSET(GetSelectedField02314C90, mField0x9BC, 0x9BC);
PAINTSPLASH_OFFSET(GetSelectedField02314C90, mField0x9C0, 0x9C0);

static u32 getSelectedField02314C90(GetSelectedField02314C90* self)
{
    PAINTSPLASH_FUNC(0x02314C90, u32, self);
    if (self->mFlag0x9B8 == 0) {
        return self->mField0x9BC;
    }
    return self->mField0x9C0;
}

VERIFY(0x02314C90, getSelectedField02314C90);
