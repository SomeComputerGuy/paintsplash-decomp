#include "paintsplash.h"

struct StoreIfDifferent0236D184 {
    u8 _pad0x38[0x38];
    be<f32> mValue;
    u8 _pad0x3C[0x54];
    be<u8> mChanged;
};

PAINTSPLASH_OFFSET(StoreIfDifferent0236D184, mValue, 0x38);
PAINTSPLASH_OFFSET(StoreIfDifferent0236D184, mChanged, 0x90);

static void storeIfDifferent_0236D184(StoreIfDifferent0236D184* self, be<f32>* value)
{
    PAINTSPLASH_FUNC(0x0236D184, void, self, value);
    f32 newValue = value->get();
    if (self->mValue == newValue) {
        return;
    }
    self->mValue = newValue; self->mChanged = 1;
}

VERIFY(0x0236D184, storeIfDifferent_0236D184);
