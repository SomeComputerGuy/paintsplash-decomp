#include "paintsplash.h"

struct Holder02181E6C {
    u8 _pad0x4C0[0x4C0];
    be<u32> mValue0x4C0;
};

PAINTSPLASH_OFFSET(Holder02181E6C, mValue0x4C0, 0x4C0);

static u32 isValue1202181E6C(Holder02181E6C* self)
{
    PAINTSPLASH_FUNC(0x02181E6C, u32, self);
    return self->mValue0x4C0 - 10u < 2u ? 1u : 0u;
}

VERIFY(0x02181E6C, isValue1202181E6C);
