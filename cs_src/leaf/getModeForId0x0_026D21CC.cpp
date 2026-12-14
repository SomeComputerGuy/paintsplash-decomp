#include "paintsplash.h"

struct Object026D21CC {
    be<u16> mId0x0;
};

PAINTSPLASH_OFFSET(Object026D21CC, mId0x0, 0x0);

static u32 getModeForId0x0_026D21CC(Object026D21CC* self)
{
    PAINTSPLASH_FUNC(0x026D21CC, u32, self);
    u32 id = static_cast<u32>(self->mId0x0);
    u32 result = 2u;
    if (id == 0x220Cu) result = 0;
    else if (id == 0x220Du) result = 1;
    return result;
}

VERIFY(0x026D21CC, getModeForId0x0_026D21CC);
