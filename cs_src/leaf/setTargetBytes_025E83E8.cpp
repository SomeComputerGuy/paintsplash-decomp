#include "paintsplash.h"

struct Target025E83E8 {
    u8 _pad0x50[0x50];
    be<u8> mField0x50;
    u8 _pad0x51[1];
    be<u8> mField0x52;
};

struct Object025E83E8 {
    u8 _pad0x1A24[0x1A24];
    gptr<Target025E83E8> mTarget;
};

PAINTSPLASH_OFFSET(Target025E83E8, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Target025E83E8, mField0x52, 0x52);
PAINTSPLASH_OFFSET(Object025E83E8, mTarget, 0x1A24);

static void setTargetBytes_025E83E8(Object025E83E8* self)
{
    PAINTSPLASH_FUNC(0x025E83E8, void, self);
    Target025E83E8* target = self->mTarget.get();
    if (!target) return;
    target->mField0x50 = 1; target->mField0x52 = 0;
}

VERIFY(0x025E83E8, setTargetBytes_025E83E8);
