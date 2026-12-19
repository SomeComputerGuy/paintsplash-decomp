#include "paintsplash.h"
#include "Class_024BA24C.h"
#include "g_globals.h"

struct Singleton024BA24C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024BA24C, mField0x14, 0x14);

static void registerObject024BA24C(Class_024BA24C* self)
{
    PAINTSPLASH_FUNC(0x024BA24C, void, self);
    if ((self->field_0x0 | self->field_0x4) != 0) {
        if ((s32)gabi::call<u32>(0x02414A40, self) != 0) {
            u32 linked = gabi::call<u32>(0x02414A40, self);
            u32 resolved = gabi::call<u32>(0x02134D2C, linked);
            gabi::call<void>(0x0215B1DC, resolved);
            u32 singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
            gabi::at<Singleton024BA24C>(singleton)->mField0x14 = 1u;
        }
    }
}

VERIFY(0x024BA24C, registerObject024BA24C);
