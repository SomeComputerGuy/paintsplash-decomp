#include "paintsplash.h"

struct Owner0270187C {
    u8 _pad[0x1F4];
    be<u16> mValues0x1F4;
};

PAINTSPLASH_OFFSET(Owner0270187C, mValues0x1F4, 0x1F4);

static void setU16At0x1F4Indexed_0270187C(Owner0270187C* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x0270187C, void, self, index, value);
    *gabi::at<be<u16>>(gabi::ea(&self->mValues0x1F4) + (index << 1)) = (u16)value;
}

VERIFY(0x0270187C, setU16At0x1F4Indexed_0270187C);
