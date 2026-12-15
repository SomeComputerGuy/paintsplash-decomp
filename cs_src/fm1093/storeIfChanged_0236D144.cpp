#include "paintsplash.h"

struct Holder0236D144 {
    u8 _pad0x34[0x34];
    be<f32> mValue0x34;
    u8 _pad0x78[0x40];
    be<f32> mLimit0x78;
    u8 _pad0x90[0x14];
    be<u8> mChanged0x90;
};

struct Source0236D144 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(Holder0236D144, mValue0x34, 0x34);
PAINTSPLASH_OFFSET(Holder0236D144, mLimit0x78, 0x78);
PAINTSPLASH_OFFSET(Holder0236D144, mChanged0x90, 0x90);

static void storeIfChanged0236D144(Holder0236D144* self, Source0236D144* source)
{
    PAINTSPLASH_FUNC(0x0236D144, void, self, source);
    f32 value = source->mValue, limit = self->mLimit0x78;
    if (limit == value) {
        return;
    }
    self->mValue0x34 = value, self->mChanged0x90 = 1;
}

VERIFY(0x0236D144, storeIfChanged0236D144);
