#include "paintsplash.h"
#include "Class_02252A58.h"

static void decreaseField0x1CByStep_02252A58(Class_02252A58* self, f32 step)
{
    PAINTSPLASH_FUNC(0x02252A58, void, self, step);
    f32 target = self->field_0x14, value = self->field_0x1C;
    if (!(target < value)) return;
    do {
        value -= step;
    } while (target < value);
    self->field_0x1C = value;
}

VERIFY(0x02252A58, decreaseField0x1CByStep_02252A58);
