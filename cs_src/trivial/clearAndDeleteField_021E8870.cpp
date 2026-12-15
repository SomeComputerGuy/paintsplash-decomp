#include "paintsplash.h"

struct Obj021E8870 {
    u8 _pad0x20C[0x20C];
    be<u32> mField0x20C;
};

PAINTSPLASH_OFFSET(Obj021E8870, mField0x20C, 0x20C);

static void clearAndDeleteField_021E8870(Obj021E8870* self)
{
    PAINTSPLASH_FUNC(0x021E8870, void, self);
    u32 ptr = self->mField0x20C;
    if (ptr != 0) {
        gabi::call<void>(0x021E87E8, gabi::at<u8>(ptr));
        gabi::call<void>(0x0241406C, gabi::at<u8>(ptr));
    }
    self->mField0x20C = 0;
}

VERIFY(0x021E8870, clearAndDeleteField_021E8870);
