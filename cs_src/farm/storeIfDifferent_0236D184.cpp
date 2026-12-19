#include "paintsplash.h"
#include "Class_0236D184.h"

static void storeIfDifferent_0236D184(Class_0236D184* self, be<f32>* value)
{
    PAINTSPLASH_FUNC(0x0236D184, void, self, value);
    f32 newValue = value->get();
    if (self->field_0x38 == newValue) {
        return;
    }
    self->field_0x38 = newValue; self->field_0x90 = 1;
}

VERIFY(0x0236D184, storeIfDifferent_0236D184);
