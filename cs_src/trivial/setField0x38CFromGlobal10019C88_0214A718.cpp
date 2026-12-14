#include "paintsplash.h"

struct Self0214A718 {
    u8 _pad0x38C[0x38C];
    be<f32> mField0x38C;
};

PAINTSPLASH_OFFSET(Self0214A718, mField0x38C, 0x38C);

static void setField0x38CFromGlobal10019C88_0214A718(Self0214A718* self)
{
    PAINTSPLASH_FUNC(0x0214A718, void, self);
    self->mField0x38C = *gabi::at<be<f32>>(0x10019C88u);
}

VERIFY(0x0214A718, setField0x38CFromGlobal10019C88_0214A718);
