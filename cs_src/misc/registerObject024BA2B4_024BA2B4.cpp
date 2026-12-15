#include "paintsplash.h"

struct Object024BA2B4 {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

struct Singleton024BA2B4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024BA2B4, mField0x14, 0x14);

static void registerObject024BA2B4(Object024BA2B4* self)
{
    PAINTSPLASH_FUNC(0x024BA2B4, void, self);
    if ((self->mField0x00 | self->mField0x04) != 0) {
        if ((s32)gabi::call<u32>(0x02414A40, self) != 0) {
            u32 linked = gabi::call<u32>(0x02414A40, self);
            u32 resolved = gabi::call<u32>(0x02134D2C, linked);
            gabi::call<void>(0x0215B23C, resolved);
            u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
            gabi::at<Singleton024BA2B4>(singleton)->mField0x14 = 1u;
        }
    }
}

VERIFY(0x024BA2B4, registerObject024BA2B4);
