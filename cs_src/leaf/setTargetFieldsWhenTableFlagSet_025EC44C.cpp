#include "paintsplash.h"

struct Target025EC44C {
    u8 _pad0x52[0x52];
    be<u8> mFlag0x52;
    u8 _pad0x53;
    be<u32> mValue0x54;
};

struct Object025EC44C {
    u8 _pad0xAC[0xAC];
    be<u32> mIndex0xAC;
    u8 _pad0x1A24[0x1974];
    gptr<Target025EC44C> mTarget;
};

PAINTSPLASH_OFFSET(Target025EC44C, mFlag0x52, 0x52);
PAINTSPLASH_OFFSET(Target025EC44C, mValue0x54, 0x54);
PAINTSPLASH_OFFSET(Object025EC44C, mIndex0xAC, 0xAC);
PAINTSPLASH_OFFSET(Object025EC44C, mTarget, 0x1A24);

static void setTargetFieldsWhenTableFlagSet_025EC44C(Object025EC44C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x025EC44C, void, self, value);
    if (gabi::load<u8>(0x1008AB2Eu + self->mIndex0xAC.get() * 0x30u) == 0) return;
    Target025EC44C* target = self->mTarget; target->mValue0x54 = value; target->mFlag0x52 = 1;
}

VERIFY(0x025EC44C, setTargetFieldsWhenTableFlagSet_025EC44C);
