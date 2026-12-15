#include "paintsplash.h"

struct State022F3264 {
    be<u32> mMode0x00;
    u8 _pad0x04[0x1C];
    be<u32> mValue0x20;
    be<f32> mTimer0x24;
};

PAINTSPLASH_OFFSET(State022F3264, mMode0x00, 0x00);
PAINTSPLASH_OFFSET(State022F3264, mValue0x20, 0x20);
PAINTSPLASH_OFFSET(State022F3264, mTimer0x24, 0x24);

static void f_022F3264(State022F3264* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022F3264, void, self, value);
    u32 mode = self->mMode0x00; self->mValue0x20 = value; self->mTimer0x24 = *gabi::at<be<f32>>(0x100349E0u);
    if (mode == 0) {
        return;
    }
    u32 stored = self->mValue0x20;
    if (stored < 1u) {
        gabi::call<void>(0x022F1900, mode, 0x10034A0Cu);
    } else if (stored == 1u) {
        gabi::call<void>(0x022F1900, mode, 0x10034A08u);
    } else if (stored == 6u) {
        gabi::call<void>(0x022F1900, mode, 0x10034A0Cu);
    }
}

VERIFY(0x022F3264, f_022F3264);
