#include "paintsplash.h"

struct Holder02648968 {
    u8 _pad0x4[0x4];
    be<u32> mBase0x4;
};

PAINTSPLASH_OFFSET(Holder02648968, mBase0x4, 0x4);

static u32 getBasePlusIndexTimes12_02648968(Holder02648968* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02648968, u32, self, index);
    return self->mBase0x4.get() + index * 12u;
}

VERIFY(0x02648968, getBasePlusIndexTimes12_02648968);
