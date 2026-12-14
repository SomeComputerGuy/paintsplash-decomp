#include "paintsplash.h"

struct Obj02252A58 {
    u8 _pad0x14[0x14];
    be<f32> mField0x14;
    u8 _pad0x1C[0x1C - 0x18];
    be<f32> mField0x1C;
};

PAINTSPLASH_OFFSET(Obj02252A58, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Obj02252A58, mField0x1C, 0x1C);

static void decreaseField0x1CByStep_02252A58(Obj02252A58* self, f32 step)
{
    PAINTSPLASH_FUNC(0x02252A58, void, self, step);
    f32 target = self->mField0x14, value = self->mField0x1C;
    if (!(target < value)) return;
    do {
        value -= step;
    } while (target < value);
    self->mField0x1C = value;
}

VERIFY(0x02252A58, decreaseField0x1CByStep_02252A58);
