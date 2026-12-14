#include "paintsplash.h"

struct Self021300C0 {
    u8 _pad0x4C[0x4C];
    be<f32> mField0x4C;
};

PAINTSPLASH_OFFSET(Self021300C0, mField0x4C, 0x4C);

static void setField0x4CFromGlobal100173D4_021300C0(Self021300C0* self)
{
    PAINTSPLASH_FUNC(0x021300C0, void, self);
    self->mField0x4C = *gabi::at<be<f32>>(0x100173D4u);
}

VERIFY(0x021300C0, setField0x4CFromGlobal100173D4_021300C0);
