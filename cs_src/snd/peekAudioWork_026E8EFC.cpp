#include "paintsplash.h"

PAINTSPLASH_OPAQUE(AudioWorkQueue026E8EFC);

static u32 peekAudioWork_026E8EFC(AudioWorkQueue026E8EFC* self)
{
    PAINTSPLASH_FUNC(0x026E8EFC, u32, self);
    u32 work = gabi::call<u32>(0x026E8B3C, self, 2u, 0u);
    if (work == 0)
        work = gabi::call<u32>(0x026E8B3C, self, 1u, 0u);
    if (work == 0)
        work = gabi::call<u32>(0x026E8B3C, self, 0u, 0u);
    return work;
}

VERIFY(0x026E8EFC, peekAudioWork_026E8EFC);
