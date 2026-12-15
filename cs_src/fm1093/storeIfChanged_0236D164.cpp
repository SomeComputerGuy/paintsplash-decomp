#include "paintsplash.h"

struct Holder0236D164 {
    u8 _pad0x3C[0x3C];
    be<f32> mValue0x3C;
    u8 _pad0x90[0x50];
    be<u8> mChanged0x90;
};

struct Source0236D164 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(Holder0236D164, mValue0x3C, 0x3C);
PAINTSPLASH_OFFSET(Holder0236D164, mChanged0x90, 0x90);

static void storeIfChanged0236D164(Holder0236D164* self, Source0236D164* source)
{
    PAINTSPLASH_FUNC(0x0236D164, void, self, source);
    f32 value = source->mValue, current = self->mValue0x3C;
    if (current == value) {
        return;
    }
    self->mValue0x3C = value, self->mChanged0x90 = 1;
}

VERIFY(0x0236D164, storeIfChanged0236D164);
