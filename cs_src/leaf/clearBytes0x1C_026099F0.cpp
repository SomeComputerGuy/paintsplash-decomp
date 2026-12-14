#include "paintsplash.h"

struct Object026099F0 {
    u8 _pad0x1C[0x1C];
    be<u8> mBytes0x1C[2];
};

PAINTSPLASH_OFFSET(Object026099F0, mBytes0x1C, 0x1C);

static void clearBytes0x1C_026099F0(Object026099F0* self)
{
    PAINTSPLASH_FUNC(0x026099F0, void, self);
    for (u32 index = 0u; index < 2u; ++index)
        self->mBytes0x1C[index] = 0;
}

VERIFY(0x026099F0, clearBytes0x1C_026099F0);
