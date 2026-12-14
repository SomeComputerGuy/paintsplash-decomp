#include "paintsplash.h"

struct Object022EAFF0 {
    u8 _pad0x978[0x978];
    be<u32> mField0x978;
};

PAINTSPLASH_OFFSET(Object022EAFF0, mField0x978, 0x978);

static u32 getObjectAtField0x978OrDefault_022EAFF0(Object022EAFF0* self)
{
    PAINTSPLASH_FUNC(0x022EAFF0, u32, self);
    if (self->mField0x978 == 0) return 0x10034291u;
    return gabi::call<u32>(0x022EAFE4, self);
}

VERIFY(0x022EAFF0, getObjectAtField0x978OrDefault_022EAFF0);
