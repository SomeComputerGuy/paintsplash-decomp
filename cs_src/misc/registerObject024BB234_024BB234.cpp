#include "paintsplash.h"

struct Object024BB234 {
    be<u32> mField0x00;
    be<u32> mField0x04;
};

struct Singleton024BB234 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024BB234, mField0x14, 0x14);

static void registerObject024BB234(Object024BB234* self)
{
    PAINTSPLASH_FUNC(0x024BB234, void, self);
    if ((self->mField0x00 | self->mField0x04) != 0) {
        if ((s32)gabi::call<u32>(0x02414A40, self) != 0) {
            u32 linked = gabi::call<u32>(0x02414A40, self);
            u32 resolved = gabi::call<u32>(0x02134D2C, linked);
            u32 value = gabi::call<u32>(0x0215B4A0, resolved);
            u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
            gabi::at<Singleton024BB234>(singleton)->mField0x14 = value;
        }
    }
}

VERIFY(0x024BB234, registerObject024BB234);
