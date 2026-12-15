#include "paintsplash.h"

struct Obj0230F4FC {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Obj0230F4FC, mField0xC, 0xC);

static void initAndClearObjectField_0230F4FC(Obj0230F4FC* self)
{
    PAINTSPLASH_FUNC(0x0230F4FC, void, self);
    u32 first = gabi::call<u32>(0x02306A78, self);
    gabi::call<void>(0x02302334, first);
    self->mField0xC = 0u;
}

VERIFY(0x0230F4FC, initAndClearObjectField_0230F4FC);
