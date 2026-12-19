#include "paintsplash.h"
#include "Class_024159EC.h"

static void setStateFromFlag_024165B0(Class_024159EC* self, s32 flag)
{
    PAINTSPLASH_FUNC(0x024165B0, void, self, flag);
    if (flag == 0) {
        self->field_0x22D = 0; self->field_0x230 = 0;
    } else {
        self->field_0x22D = 1; self->field_0x230 = 0x96u;
    }
}

VERIFY(0x024165B0, setStateFromFlag_024165B0);
