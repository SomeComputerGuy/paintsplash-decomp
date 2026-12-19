#include "paintsplash.h"
#include "Class_02300AB4.h"

static void forwardSelectedField_02300A8C(Class_02300AB4* self, u32 target, u32 selector)
{
    PAINTSPLASH_FUNC(0x02300A8C, void, self, target, selector);
    if (target == 0) return;
    gabi::tail_ptr<void>(0x022F2BD8, target, (u32)self->field_0x0, selector == 0 ? (u32)self->field_0x10 : (u32)self->field_0x1C);
}

VERIFY(0x02300A8C, forwardSelectedField_02300A8C);
