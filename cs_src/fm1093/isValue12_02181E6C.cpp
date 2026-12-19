#include "paintsplash.h"
#include "Class_02181E6C.h"

static u32 isValue1202181E6C(Class_02181E6C* self)
{
    PAINTSPLASH_FUNC(0x02181E6C, u32, self);
    return self->field_0x4C0 - 10u < 2u ? 1u : 0u;
}

VERIFY(0x02181E6C, isValue1202181E6C);
