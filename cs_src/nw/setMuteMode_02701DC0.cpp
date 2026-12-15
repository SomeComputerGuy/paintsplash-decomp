#include "paintsplash.h"

struct SequenceTrack02701DC0 {
    u8 _pad0x15E[0x15E];
    be<u8> mMuted;
};

PAINTSPLASH_OFFSET(SequenceTrack02701DC0, mMuted, 0x15E);

static void setMuteMode_02701DC0(SequenceTrack02701DC0* self, u32 mode)
{
    PAINTSPLASH_FUNC(0x02701DC0, void, self, mode);
    switch (mode) {
    case 0:
        self->mMuted = 0;
        break;
    case 1:
        self->mMuted = 1;
        break;
    case 2:
        gabi::call<void>(0x026F1870, self, 0xFFFFFFFF);
        gabi::call<void>(0x026F18F8, self);
        self->mMuted = 1;
        break;
    case 3:
        gabi::call<void>(0x0270188C, self);
        self->mMuted = 1;
        break;
    }
}

VERIFY(0x02701DC0, setMuteMode_02701DC0);
