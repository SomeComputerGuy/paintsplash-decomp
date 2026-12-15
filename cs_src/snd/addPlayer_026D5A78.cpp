#include "paintsplash.h"

PAINTSPLASH_OPAQUE(AudioFrameDriver026D5A78);

static void addPlayer_026D5A78(AudioFrameDriver026D5A78* self, u32 player)
{
    PAINTSPLASH_FUNC(0x026D5A78, void, self, player);
    gabi::call<void>(0xC0004708, gabi::ea(self) + 0x928);
    gabi::Local<be<u32>> position;
    *position = gabi::ea(self) + 0x95C;
    gabi::call<void>(0x026965E0, gabi::ea(self) + 0x958, position.get(), player);
    gabi::call<void>(0xC00047B0, gabi::ea(self) + 0x928);
}

VERIFY(0x026D5A78, addPlayer_026D5A78);
