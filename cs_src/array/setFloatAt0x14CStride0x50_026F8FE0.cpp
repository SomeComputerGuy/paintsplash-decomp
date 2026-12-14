#include "paintsplash.h"

struct Owner026F8FE0 {
    u8 _pad[0x14C];
    be<f32> mField0x14C;
};

PAINTSPLASH_OFFSET(Owner026F8FE0, mField0x14C, 0x14C);

static void setFloatAt0x14CStride0x50_026F8FE0(Owner026F8FE0* self, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x026F8FE0, void, self, index, value);
    *gabi::at<be<f32>>(gabi::ea(&self->mField0x14C) + index * 0x50u) = value;
}

VERIFY(0x026F8FE0, setFloatAt0x14CStride0x50_026F8FE0);
