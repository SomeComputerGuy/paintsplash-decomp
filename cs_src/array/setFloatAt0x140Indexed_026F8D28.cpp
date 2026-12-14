#include "paintsplash.h"

struct Owner026F8D28 {
    u8 _pad0x140[0x140];
    be<f32> mValues0x140;
};

PAINTSPLASH_OFFSET(Owner026F8D28, mValues0x140, 0x140);

static void setFloatAt0x140Indexed_026F8D28(Owner026F8D28* self, u32 index, f32 value)
{
    PAINTSPLASH_FUNC(0x026F8D28, void, self, index, value);
    *gabi::at<be<f32>>(gabi::ea(&self->mValues0x140) + (index << 2)) = value;
}

VERIFY(0x026F8D28, setFloatAt0x140Indexed_026F8D28);
