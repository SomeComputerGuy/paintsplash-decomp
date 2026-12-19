#include "paintsplash.h"
#include "Class_02370D60.h"

static void setField0x54FromFloatPtr_02370D60(Class_02370D60* self, const f32* source)
{
    PAINTSPLASH_FUNC(0x02370D60, void, self, source);
    self->field_0x54 = gabi::load<f32>(gabi::ea(source));
}

VERIFY(0x02370D60, setField0x54FromFloatPtr_02370D60);
