#include "paintsplash.h"

struct Obj0271C8C0 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Obj0271C8C0, mField0x28, 0x28);

static Obj0271C8C0* initCall0271C870_0271C8C0(Obj0271C8C0* self)
{
    PAINTSPLASH_FUNC(0x0271C8C0, Obj0271C8C0*, self);
    gabi::call<void>(0x0271EEE4, self);
    self->mField0x28 = 0x100B00A8u;
    gabi::call<void>(0x0271C870, self);
    return self;
}

VERIFY(0x0271C8C0, initCall0271C870_0271C8C0);
