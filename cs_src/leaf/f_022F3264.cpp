#include "paintsplash.h"
#include "Class_022F3264.h"

static void f_022F3264(Class_022F3264* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022F3264, void, self, value);
    u32 mode = self->mMode0x00; self->field_0x20 = value; self->mTimer0x24 = *gabi::at<be<f32>>(0x100349E0u);
    if (mode == 0) {
        return;
    }
    u32 stored = self->field_0x20;
    if (stored < 1u) {
        gabi::call<void>(0x022F1900, mode, 0x10034A0Cu);
    } else if (stored == 1u) {
        gabi::call<void>(0x022F1900, mode, 0x10034A08u);
    } else if (stored == 6u) {
        gabi::call<void>(0x022F1900, mode, 0x10034A0Cu);
    }
}

VERIFY(0x022F3264, f_022F3264);
