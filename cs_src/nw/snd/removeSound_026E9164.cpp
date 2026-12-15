#include "paintsplash.h"

static void removeSound_026E9164(void* self, void* sound)
{
    PAINTSPLASH_FUNC(0x026E9164, void, self, sound);
    gabi::call<void>(0x0269660Cu, self, gabi::at<u8>(gabi::ea(sound) + 0x290u));
    gabi::call<void>(0x026F904Cu, sound);
}

VERIFY(0x026E9164, removeSound_026E9164);
