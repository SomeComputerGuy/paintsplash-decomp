#include "paintsplash.h"

struct Object0259C410 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    u8 _pad0x0C[0x0C - 0x08];
    be<u32> mField0x0C;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object0259C410, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Object0259C410, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Object0259C410, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(Object0259C410, mField0x10, 0x10);

static void clearNonNullFields_0259C410(Object0259C410* self)
{
    PAINTSPLASH_FUNC(0x0259C410, void, self);
    u32 field4 = self->mField0x04; self->mField0x00 = 0;
    if ((s32)field4 != 0) {
        gabi::call<void>(0x0241413C, field4); self->mField0x04 = 0;
    }
    u32 fieldC = self->mField0x0C;
    if ((s32)fieldC != 0) {
        gabi::call<void>(0x0241413C, fieldC); self->mField0x0C = 0;
    }
    u32 field10 = self->mField0x10;
    if ((s32)field10 != 0) {
        gabi::call<void>(0x0241413C, field10); self->mField0x10 = 0;
    }
}

VERIFY(0x0259C410, clearNonNullFields_0259C410);
