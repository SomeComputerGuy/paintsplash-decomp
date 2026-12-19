#include "paintsplash.h"
#include "Class_0236D164.h"

struct Source0236D164 {
    be<f32> mValue;
};

static void storeIfChanged0236D164(Class_0236D164* self, Source0236D164* source)
{
    PAINTSPLASH_FUNC(0x0236D164, void, self, source);
    f32 value = source->mValue, current = self->field_0x3C;
    if (current == value) {
        return;
    }
    self->field_0x3C = value, self->mChanged0x90 = 1;
}

VERIFY(0x0236D164, storeIfChanged0236D164);
