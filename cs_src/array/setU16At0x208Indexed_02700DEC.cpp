#include "paintsplash.h"

struct Owner02700DEC {
    u8 _pad[0x208];
    be<u16> mValues0x208;
};

PAINTSPLASH_OFFSET(Owner02700DEC, mValues0x208, 0x208);

static void setU16At0x208Indexed_02700DEC(Owner02700DEC* self, u32 index, u32 value)
{
    PAINTSPLASH_FUNC(0x02700DEC, void, self, index, value);
    *gabi::at<be<u16>>(gabi::ea(&self->mValues0x208) + (index << 1)) = (u16)value;
}

VERIFY(0x02700DEC, setU16At0x208Indexed_02700DEC);
