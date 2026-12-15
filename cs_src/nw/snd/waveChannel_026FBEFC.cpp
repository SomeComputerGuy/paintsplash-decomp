#include "paintsplash.h"

struct WaveChannel026FBEFC {
    u8 _pad0x0[0xB0];
    be<u8> mFlag0xB0;
    be<u8> mFlag0xB1;
    u8 _pad0xB2[0x238 - 0xB2];
    be<u32> mField0x238;
};

PAINTSPLASH_OFFSET(WaveChannel026FBEFC, mFlag0xB0, 0xB0);
PAINTSPLASH_OFFSET(WaveChannel026FBEFC, mFlag0xB1, 0xB1);
PAINTSPLASH_OFFSET(WaveChannel026FBEFC, mField0x238, 0x238);

static void stopWaveChannel_026FBEFC(WaveChannel026FBEFC* self)
{
    PAINTSPLASH_FUNC(0x026FBEFC, void, self);
    u32 target = self->mField0x238;
    if (target == 0)
        return;
    gabi::call<void>(0x026DC050, gabi::at<void>(target));
    target = self->mField0x238;
    gabi::call<void>(0x026DC39C, gabi::at<void>(target));
    self->mField0x238 = 0, self->mFlag0xB1 = 0,
    self->mFlag0xB0 = 0;
}

VERIFY(0x026FBEFC, stopWaveChannel_026FBEFC);
