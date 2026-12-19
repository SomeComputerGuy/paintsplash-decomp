#include "paintsplash.h"
#include "Class_02636D98.h"

struct FloatSlot02636D98 {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(FloatSlot02636D98, mValue, 0);

static void copyFields0xCAnd0x10_02636D98(Class_02636D98* self, FloatSlot02636D98* first, FloatSlot02636D98* second)
{
    PAINTSPLASH_FUNC(0x02636D98, void, self, first, second);
    first->mValue = self->field_0xC;
    second->mValue = self->field_0x10;
}

VERIFY(0x02636D98, copyFields0xCAnd0x10_02636D98);
