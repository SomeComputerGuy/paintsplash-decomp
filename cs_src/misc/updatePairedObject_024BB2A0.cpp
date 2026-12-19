#include "paintsplash.h"
#include "Class_024BB2A0.h"
#include "g_globals.h"

struct RegisteredGlobal024BB2A0 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(RegisteredGlobal024BB2A0, mField0x14, 0x14);

static void updatePairedObject024BB2A0(Class_024BB2A0* self, u32 arg2, f32 argFloat)
{
    PAINTSPLASH_FUNC(0x024BB2A0, void, self, arg2, argFloat);
    if ((self->field_0x0 | self->field_0x4) == 0) {
        return;
    }
    if (gabi::call<u32>(0x02414A40, self) == 0) {
        return;
    }
    u32 locked = gabi::call<u32>(0x02414A40, self);
    u32 object = gabi::call<u32>(0x02134D2C, locked);
    gabi::call<void>(0x0215B514, object, arg2, argFloat);
    RegisteredGlobal024BB2A0* global = gabi::call<RegisteredGlobal024BB2A0*>(0x0211CF98, g_100B5F3C.get());
    global->mField0x14 = 1;
}

VERIFY(0x024BB2A0, updatePairedObject024BB2A0);
