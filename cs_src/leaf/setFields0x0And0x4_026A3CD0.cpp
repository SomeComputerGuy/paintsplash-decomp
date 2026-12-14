#include "paintsplash.h"

struct Object026A3CD0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Object026A3CD0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object026A3CD0, mField0x4, 0x4);

static void setFields0x0And0x4_026A3CD0(Object026A3CD0* self)
{
    PAINTSPLASH_FUNC(0x026A3CD0, void, self);
    self->mField0x4 = 0x00FFFF01u; self->mField0x0 = 0x00FFFF01u;
}

VERIFY(0x026A3CD0, setFields0x0And0x4_026A3CD0);
