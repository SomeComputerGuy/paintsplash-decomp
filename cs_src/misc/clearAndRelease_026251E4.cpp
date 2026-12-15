#include "paintsplash.h"

static void clearAndRelease_026251E4(u32 self, u32 param)
{
    PAINTSPLASH_FUNC(0x026251E4, void, self, param);
    if (self != 0) {
        gabi::call<void>(0x0263541C, self, 0u);
        if ((param & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x026251E4, clearAndRelease_026251E4);
