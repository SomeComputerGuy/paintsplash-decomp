#include "paintsplash.h"

static void removeSound_026E2AD0(void* self, void* sound)
{
    PAINTSPLASH_FUNC(0x026E2AD0, void, self, sound);
    gabi::call<void>(0x026E2A7Cu, self, sound);
    gabi::call<void>(0x026E2A88u, self, sound);
}

VERIFY(0x026E2AD0, removeSound_026E2AD0);
