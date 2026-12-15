#include "paintsplash.h"

struct WaveList026F6B58 {
    u8 _pad0x4[0x4];
    be<u32> mData0x4;
    u8 _pad0xC[0xC - 0x8];
    be<u8> mFlag0xC;
};

PAINTSPLASH_OFFSET(WaveList026F6B58, mData0x4, 0x4);
PAINTSPLASH_OFFSET(WaveList026F6B58, mFlag0xC, 0xC);

static u32 waveEntry026F6B58(WaveList026F6B58* self, u32 index)
{
    PAINTSPLASH_FUNC(0x026F6B58, u32, self, index);
    if (self->mFlag0xC == 0) {
        return 0;
    }
    return gabi::load<u32>(self->mData0x4 + index * 12u + 0xCu);
}

VERIFY(0x026F6B58, waveEntry026F6B58);
