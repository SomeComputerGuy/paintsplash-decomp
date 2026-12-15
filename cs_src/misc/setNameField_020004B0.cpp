#include "paintsplash.h"

struct Self020004B0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Self020004B0, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self020004B0, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Self020004B0, mField0x1C, 0x1C);

static void setNameField_020004B0(Self020004B0* self, u32 mode, u32 size)
{
    PAINTSPLASH_FUNC(0x020004B0, void, self, mode, size);
    if (mode == 0) {
        self->mField0x1C = 15;
    } else if (self->mField0x1C.get() < 16) {
        self->mField0x1C = 15;
    } else {
        u32 source = self->mField0x14.get();
        if (size != 0)
            gabi::call<u8*>(0xC0004888, gabi::at<u8>(gabi::ea(self) + 4u), gabi::at<u8>(source), size);
        gabi::call<void>(0x0241406C, source);
        self->mField0x1C = 15;
    }
    self->mField0x18 = size;
    gabi::store<u8>(gabi::ea(self) + 4u + size, 0);
}

VERIFY(0x020004B0, setNameField_020004B0);
