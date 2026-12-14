#include "paintsplash.h"

struct Owner026F8FF0 {
    u8 _pad[0x18C];
    be<f32> mField0x18C;
};

PAINTSPLASH_OFFSET(Owner026F8FF0, mField0x18C, 0x18C);

static void setFloatAt0x18CStride0x50_026F8FF0(Owner026F8FF0* self, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x026F8FF0, void, self, index, value);
    *gabi::at<be<f32>>(gabi::ea(&self->mField0x18C) + index * 0x50u) = value;
}

VERIFY(0x026F8FF0, setFloatAt0x18CStride0x50_026F8FF0);
