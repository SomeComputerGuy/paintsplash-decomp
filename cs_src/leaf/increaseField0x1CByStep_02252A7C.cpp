#include "paintsplash.h"
#include "Class_02252A7C.h"

static void increaseField0x1CByStep_02252A7C(Class_02252A7C* self, f32 step)
{
    PAINTSPLASH_FUNC(0x02252A7C, void, self, step);
    f32 target = self->field_0x14, value = self->field_0x1C;
    if (!(target > value)) return;
    do {
        value += step;
    } while (target > value);
    self->field_0x1C = value;
}

VERIFY(0x02252A7C, increaseField0x1CByStep_02252A7C);
