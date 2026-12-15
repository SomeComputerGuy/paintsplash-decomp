#include "paintsplash.h"

struct AudioFrameDriverCS {
    u8 _pad0x928[0x928];
    u8 mMutex[0x30];
    u8 mPlayers[1];
};

PAINTSPLASH_OFFSET(AudioFrameDriverCS, mMutex, 0x928);
PAINTSPLASH_OFFSET(AudioFrameDriverCS, mPlayers, 0x958);

static void removePlayer_026D69AC(AudioFrameDriverCS* self, u32 player)
{
    PAINTSPLASH_FUNC(0x026D69AC, void, self, player);
    gabi::call<void>(0xC0004708, self->mMutex); gabi::call<void>(0x0269660C, self->mPlayers, player); gabi::call<void>(0xC00047B0, self->mMutex);
}

VERIFY(0x026D69AC, removePlayer_026D69AC);
