#include "paintsplash.h"

struct Owner02403398 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Owner02403398, mField0x0, 0);

static u32 getField0x0Plus0x3C_02403398(Owner02403398* self)
{
    PAINTSPLASH_FUNC(0x02403398, u32, self);
    return self->mField0x0 + 0x3Cu;
}

VERIFY(0x02403398, getField0x0Plus0x3C_02403398);
