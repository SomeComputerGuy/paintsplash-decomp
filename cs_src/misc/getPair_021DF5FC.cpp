#include "paintsplash.h"

struct Pair021DF5FC {
    u8 _pad0x5A50[0x5A50];
    be<u32> mField0x5A50;
    u8 _pad0x5A54[4];
    be<u32> mField0x5A58;
};

PAINTSPLASH_OFFSET(Pair021DF5FC, mField0x5A50, 0x5A50);
PAINTSPLASH_OFFSET(Pair021DF5FC, mField0x5A58, 0x5A58);

static Pair32 getPair_021DF5FC(Pair021DF5FC* self)
{
    PAINTSPLASH_FUNC(0x021DF5FC, Pair32, self);
    return {self->mField0x5A50, self->mField0x5A58};
}

VERIFY(0x021DF5FC, getPair_021DF5FC);
