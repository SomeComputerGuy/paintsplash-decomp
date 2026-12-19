#include "paintsplash.h"
#include "Class_024BB1C8.h"
#include "g_globals.h"

struct Singleton024BB1C8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024BB1C8, mField0x14, 0x14);

static void registerObject024BB1C8(Class_024BB1C8* self)
{
    PAINTSPLASH_FUNC(0x024BB1C8, void, self);
    if ((self->field_0x0 | self->field_0x4) != 0) {
        if ((s32)gabi::call<u32>(0x02414A40, self) != 0) {
            u32 linked = gabi::call<u32>(0x02414A40, self);
            u32 resolved = gabi::call<u32>(0x02134D2C, linked);
            u32 value = gabi::call<u32>(0x0215B42C, resolved);
            u32 singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
            gabi::at<Singleton024BB1C8>(singleton)->mField0x14 = value;
        }
    }
}

VERIFY(0x024BB1C8, registerObject024BB1C8);
