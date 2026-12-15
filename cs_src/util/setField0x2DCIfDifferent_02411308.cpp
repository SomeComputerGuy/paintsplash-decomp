#include "paintsplash.h"

struct Holder02411308 {
    u8 _pad0x2DC[0x2DC];
    be<u32> mField0x2DC;
};

PAINTSPLASH_OFFSET(Holder02411308, mField0x2DC, 0x2DC);

static s32 setField0x2DCIfDifferent_02411308(Holder02411308* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02411308, s32, self, value);
    if (self->mField0x2DC == value) return 0;
    self->mField0x2DC = value;
    return 1;
}

VERIFY(0x02411308, setField0x2DCIfDifferent_02411308);
