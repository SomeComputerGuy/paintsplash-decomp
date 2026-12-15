#include "paintsplash.h"

struct Obj020FA864 {
    be<u32> mVtable;
    u8 _pad0x4[0x4];
    be<u8> mByte0x8;
};
PAINTSPLASH_OFFSET(Obj020FA864, mVtable, 0);
PAINTSPLASH_OFFSET(Obj020FA864, mByte0x8, 0x8);

static Obj020FA864* allocAndInitObjectC_020FA864(Obj020FA864* self)
{
    PAINTSPLASH_FUNC(0x020FA864, Obj020FA864*, self);
    if (self == nullptr) {
        self = gabi::at<Obj020FA864>(gabi::call<u32>(0x02413DAC, 0xCu));
        if (self == nullptr) {
            return nullptr;
        }
    }
    self->mVtable = 0x10012FD0u;
    gabi::call<void>(0x020274C8, gabi::at<u8>(gabi::ea(self) + 4u));
    self->mByte0x8 = 0;
    gabi::call<void>(0x0202750C, gabi::at<u8>(gabi::ea(self) + 4u), 1u);
    return self;
}

VERIFY(0x020FA864, allocAndInitObjectC_020FA864);
