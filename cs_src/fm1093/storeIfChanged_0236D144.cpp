#include "paintsplash.h"
#include "Class_0236D144.h"

struct Source0236D144 {
    be<f32> mValue;
};

static void storeIfChanged0236D144(Class_0236D144* self, Source0236D144* source)
{
    PAINTSPLASH_FUNC(0x0236D144, void, self, source);
    f32 value = source->mValue, limit = self->mLimit0x78;
    if (limit == value) {
        return;
    }
    self->field_0x34 = value, self->mChanged0x90 = 1;
}

VERIFY(0x0236D144, storeIfChanged0236D144);
