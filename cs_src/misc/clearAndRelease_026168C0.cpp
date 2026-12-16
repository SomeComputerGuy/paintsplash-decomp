#include "paintsplash.h"

static void clearAndRelease_026168C0(u32 self, u32 param)
{
    PAINTSPLASH_FUNC(0x026168C0, void, self, param);
    if (self != 0) {
        gabi::call<void>(0x0239B990, self, 0u);
        if ((param & 1u) != 0) {
            gabi::call<void>(0x0241406C, self);
        }
    }
}

VERIFY(0x026168C0, clearAndRelease_026168C0);
