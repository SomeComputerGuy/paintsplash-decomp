#include "paintsplash.h"

struct Object024BC19C {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

struct Singleton024BC19C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024BC19C, mField0x14, 0x14);

static void registerObject024BC19C(Object024BC19C* self)
{
    PAINTSPLASH_FUNC(0x024BC19C, void, self);
    if ((self->mField0x00 | self->mField0x04) != 0) {
        if ((s32)gabi::call<u32>(0x02414A40, self) != 0) {
            u32 linked = gabi::call<u32>(0x02414A40, self);
            u32 resolved = gabi::call<u32>(0x02134D2C, linked);
            gabi::call<void>(0x0215C73C, resolved);
            u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
            gabi::at<Singleton024BC19C>(singleton)->mField0x14 = 1u;
        }
    }
}

VERIFY(0x024BC19C, registerObject024BC19C);
