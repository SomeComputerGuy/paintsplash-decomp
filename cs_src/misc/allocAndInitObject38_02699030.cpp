#include "paintsplash.h"

struct Obj02699030 {
    be<u32> mField0x0;
    u8 _pad0x30[0x30 - 4];
    be<u32> mField0x30;
    be<u32> mField0x34;
};
PAINTSPLASH_OFFSET(Obj02699030, mField0x0, 0);
PAINTSPLASH_OFFSET(Obj02699030, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Obj02699030, mField0x34, 0x34);

static Obj02699030* allocAndInitObject38_02699030(Obj02699030* self)
{
    PAINTSPLASH_FUNC(0x02699030, Obj02699030*, self);
    if (self == nullptr) {
        self = gabi::at<Obj02699030>(gabi::call<u32>(0x02413DAC, 0x38u));
        if (self == nullptr) {
            return nullptr;
        }
    }
    self->mField0x34 = 0x1009ECA8u;
    gabi::call<void>(0x02698F18, gabi::at<u8>(gabi::ea(self) + 4u));
    self->mField0x30 = 0, self->mField0x0 = gabi::ea(self) + 4u;
    return self;
}

VERIFY(0x02699030, allocAndInitObject38_02699030);
