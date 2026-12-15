#include "paintsplash.h"

struct SoundResourceChoice026EA5A4 {
    be<u32> mType;
    be<f32> mValue;
};

static SoundResourceChoice026EA5A4* create_026EA5A4(SoundResourceChoice026EA5A4* self)
{
    PAINTSPLASH_FUNC(0x026EA5A4, SoundResourceChoice026EA5A4*, self);
    if (gabi::ea(self) == 0) {
        self = gabi::call<SoundResourceChoice026EA5A4*>(0x02413DACu, 8u);
    }
    if (gabi::ea(self) != 0) {
        self->mType = 0xFFFFFFFFu; self->mValue = 0.0f;
    }
    return self;
}

VERIFY(0x026EA5A4, create_026EA5A4);
