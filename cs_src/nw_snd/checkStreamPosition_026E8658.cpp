#include "paintsplash.h"

struct AudioStream026E8658 {
    u8 _pad0x94[0x94];
    be<u32> mStart;
    be<u32> mPosition;
    be<u32> mEnd;
};

PAINTSPLASH_OFFSET(AudioStream026E8658, mStart, 0x94);
PAINTSPLASH_OFFSET(AudioStream026E8658, mPosition, 0x98);
PAINTSPLASH_OFFSET(AudioStream026E8658, mEnd, 0x9C);

static u32 checkStreamPosition_026E8658(AudioStream026E8658* self, u32 amount)
{
    PAINTSPLASH_FUNC(0x026E8658, u32, self, amount);
    if (gabi::call<u32>(0x026E8630, self) == 0) return 0;
    s32 position = (s32)self->mPosition.get();
    if (position < 0) return 0;
    s32 end = (s32)self->mEnd.get();
    if (end < position) return 0;
    return self->mPosition.get() + self->mStart.get() < self->mEnd.get() + amount ? 0u : 1u;
}

VERIFY(0x026E8658, checkStreamPosition_026E8658);
