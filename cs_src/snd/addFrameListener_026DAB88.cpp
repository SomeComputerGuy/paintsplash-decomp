#include "paintsplash.h"

PAINTSPLASH_OPAQUE(AudioFrameDriver026DAB88);

static void addFrameListener_026DAB88(AudioFrameDriver026DAB88* self, u32 listener)
{
    PAINTSPLASH_FUNC(0x026DAB88, void, self, listener);
    gabi::call<void>(0xC0004708, gabi::ea(self) + 0x2A0);
    gabi::Local<be<u32>> position;
    *position = gabi::ea(self) + 0x284;
    gabi::call<void>(0x026965E0, gabi::ea(self) + 0x280, position.get(), listener);
    gabi::call<void>(0xC00047B0, gabi::ea(self) + 0x2A0);
}

VERIFY(0x026DAB88, addFrameListener_026DAB88);
