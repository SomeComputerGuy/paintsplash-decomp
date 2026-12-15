#include "paintsplash.h"

struct Object0230158C {
    be<u32> mField0x00;
    u8 _pad0x2C[0x2C];
    be<f32> mField0x30;
    be<f32> mField0x34;
};

PAINTSPLASH_OFFSET(Object0230158C, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Object0230158C, mField0x34, 0x34);

static void callIfFirstFieldNonzero_0230158C(Object0230158C* self)
{
    PAINTSPLASH_FUNC(0x0230158C, void, self);
    gabi::call<void>(0x022FE504, self);
    u32 firstField = self->mField0x00.get();
    if (firstField != 0u) {
        gabi::call<void>(0x022F7348, firstField, self->mField0x30.get(), self->mField0x34.get());
    }
}

VERIFY(0x0230158C, callIfFirstFieldNonzero_0230158C);
