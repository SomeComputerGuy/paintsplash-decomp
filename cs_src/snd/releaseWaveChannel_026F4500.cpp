#include "paintsplash.h"

PAINTSPLASH_OPAQUE(WaveChannel026F4500);
PAINTSPLASH_OPAQUE(WaveChannelPool026F4500);

static void releaseWaveChannel_026F4500(WaveChannelPool026F4500* self, WaveChannel026F4500* channel)
{
    PAINTSPLASH_FUNC(0x026F4500, void, self, channel);
    gabi::call<void>(0x0269660C, gabi::ea(self) + 0xCu, gabi::ea(channel) + 0x2FCu);
    if (channel != nullptr) {
        gabi::call<void>(0x026F448C, channel, 2u);
        gabi::call<void>(0x026D39B4, self, channel);
    }
}

VERIFY(0x026F4500, releaseWaveChannel_026F4500);
