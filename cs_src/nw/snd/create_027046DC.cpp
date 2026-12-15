#include "paintsplash.h"

struct SoundResourceChoice027046DC {
    be<u32> mType;
    be<f32> mValue;
};

static SoundResourceChoice027046DC* create_027046DC(SoundResourceChoice027046DC* self)
{
    PAINTSPLASH_FUNC(0x027046DC, SoundResourceChoice027046DC*, self);
    if (gabi::ea(self) == 0) {
        self = gabi::call<SoundResourceChoice027046DC*>(0x02413DACu, 8u);
    }
    if (gabi::ea(self) != 0) {
        self->mType = 0xFFFFFFFFu; self->mValue = 0.0f;
    }
    return self;
}

VERIFY(0x027046DC, create_027046DC);
