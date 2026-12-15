#include "paintsplash.h"

static void removeSound_026E2B14(void* self, void* sound)
{
    PAINTSPLASH_FUNC(0x026E2B14, void, self, sound);
    gabi::call<void>(0x026E2A7Cu, self, sound);
    gabi::call<void>(0x026D8D3Cu, self, sound);
}

VERIFY(0x026E2B14, removeSound_026E2B14);
