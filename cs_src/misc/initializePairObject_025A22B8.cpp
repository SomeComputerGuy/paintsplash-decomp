#include "paintsplash.h"
#include "Class_025A22B8.h"

struct LockedByte025A22B8 {
    u8 _pad0x7C[0x7C];
    be<u8> mField0x7C;
};

PAINTSPLASH_OFFSET(LockedByte025A22B8, mField0x7C, 0x7C);

static void initializePairObject_025A22B8(Class_025A22B8* self)
{
    PAINTSPLASH_FUNC(0x025A22B8, void, self);
    if (((u32)self->field_0x0 | (u32)self->field_0x4) == 0) return;
    u32 first = gabi::call<u32>(0x02414A40, gabi::ea(self));
    if (first == 0) return;
    u32 second = gabi::call<u32>(0x02414A40, gabi::ea(self));
    gabi::at<LockedByte025A22B8>(second)->mField0x7C = 1;
}

VERIFY(0x025A22B8, initializePairObject_025A22B8);
