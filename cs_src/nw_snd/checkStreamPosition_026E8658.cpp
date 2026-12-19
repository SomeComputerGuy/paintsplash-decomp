#include "paintsplash.h"
#include "Class_026E86C8.h"

static u32 checkStreamPosition_026E8658(Class_026E86C8* self, u32 amount)
{
    PAINTSPLASH_FUNC(0x026E8658, u32, self, amount);
    if (gabi::call<u32>(0x026E8630, self) == 0) return 0;
    s32 position = (s32)self->field_0x98.get();
    if (position < 0) return 0;
    s32 end = (s32)self->field_0x9C.get();
    if (end < position) return 0;
    return self->field_0x98.get() + self->field_0x94.get() < self->field_0x9C.get() + amount ? 0u : 1u;
}

VERIFY(0x026E8658, checkStreamPosition_026E8658);
