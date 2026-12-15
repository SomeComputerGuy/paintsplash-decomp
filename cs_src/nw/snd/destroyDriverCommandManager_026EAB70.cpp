#include "paintsplash.h"

struct DriverCommandManager026EAB70 {
    u8 _opaque;
};

static void destroyDriverCommandManager_026EAB70(DriverCommandManager026EAB70* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x026EAB70, void, self, flags);
    if (!self)
        return;
    gabi::call<void>(0x026E8AC8, self, 0u);
    if ((flags & 1u) == 0)
        return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x026EAB70, destroyDriverCommandManager_026EAB70);
