#include "paintsplash.h"

static void audioDestroy_02666E68(void* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02666E68, void, self, flags);
    if (self != nullptr) {
        gabi::call<void>(0x026685E0, self);
        if ((flags & 1) != 0)
            gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02666E68, audioDestroy_02666E68);
