#include "paintsplash.h"

static void copySoundParams_026EB594(u8* self, u8* destination)
{
    PAINTSPLASH_FUNC(0x026EB594, void, self, destination);
    for (u32 index = 0; index < 6u; ++index)
        gabi::store<u32>(gabi::ea(destination) + 0x1Cu, gabi::load<u32>(gabi::ea(self) + 0x7Cu)), gabi::store<u32>(gabi::ea(destination) + index * 4u, gabi::load<u32>(gabi::ea(self) + 0x80u + index * 4u));
}

VERIFY(0x026EB594, copySoundParams_026EB594);
