#include "paintsplash.h"

struct Obj020AF868 {
    u8 _pad0x124[0x124];
    be<u8> mField0x124;
};

PAINTSPLASH_OFFSET(Obj020AF868, mField0x124, 0x124);

static void prepareObject_020AF868(Obj020AF868* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x020AF868, void, self, argument);
    if (self->mField0x124.get() != 0) gabi::call<void>(0x020AD528, self);
    gabi::call<void>(0x020AF3CC, self, argument);
}

VERIFY(0x020AF868, prepareObject_020AF868);
