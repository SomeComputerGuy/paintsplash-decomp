#include "paintsplash.h"
#include "Class_022526E4.h"

static void storeFloatAndCall022526E4(Class_022526E4* self, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x022526E4, void, self, floatValue);
    self->field_0x38 = floatValue; self->field_0x4 = self->field_0x0;
    gabi::call<void>(0x02251E68, self, 3u);
}

VERIFY(0x022526E4, storeFloatAndCall022526E4);
