#include "paintsplash.h"

struct Object0231F564 {
    u8 _pad0xC94[0xC94];
    be<u8> mFlags0xC94[2];
};

PAINTSPLASH_OFFSET(Object0231F564, mFlags0xC94, 0xC94);

static void setFlagBytesC94_0231F564(Object0231F564* self, u32 flag, u32 value)
{
    PAINTSPLASH_FUNC(0x0231F564, void, self, flag, value);
    if (flag != 0) self->mFlags0xC94[1] = (u8)value, self->mFlags0xC94[0] = 1;
    else self->mFlags0xC94[0] = 0, self->mFlags0xC94[1] = 0;
}

VERIFY(0x0231F564, setFlagBytesC94_0231F564);
