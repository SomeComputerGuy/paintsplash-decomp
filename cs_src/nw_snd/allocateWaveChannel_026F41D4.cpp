#include "paintsplash.h"

struct WaveChannelPoolLink026F41D4 {
    be<u32> mNext;
};

struct WaveChannelPool026F41D4 {
    u8 _opaque;
};

static u32 allocateWaveChannel026F41D4(WaveChannelPool026F41D4* self)
{
    PAINTSPLASH_FUNC(0x026F41D4, u32, self);
    u32 storage = gabi::call<u32>(0x026D3990, self);
    if (!storage) return 0;
    u32 channel = gabi::call<u32>(0x026F4070, storage);
    if (!channel) return 0;
    gabi::Local<gptr<WaveChannelPoolLink026F41D4>> position;
    *position = gabi::at<WaveChannelPoolLink026F41D4>(gabi::ea(self) + 0x10);
    gabi::call<void>(0x026965E0, gabi::ea(self) + 0xC, position.get(), channel + 0x2FC);
    return channel;
}

VERIFY(0x026F41D4, allocateWaveChannel026F41D4);
