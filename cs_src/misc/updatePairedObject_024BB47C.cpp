#include "paintsplash.h"

struct PairedObject024BB47C {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct RegisteredGlobal024BB47C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(PairedObject024BB47C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairedObject024BB47C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(RegisteredGlobal024BB47C, mField0x14, 0x14);

static void updatePairedObject024BB47C(PairedObject024BB47C* self, u32 arg2, f32 argFloat)
{
    PAINTSPLASH_FUNC(0x024BB47C, void, self, arg2, argFloat);
    if ((self->mField0x0 | self->mField0x4) == 0) {
        return;
    }
    if (gabi::call<u32>(0x02414A40, self) == 0) {
        return;
    }
    u32 locked = gabi::call<u32>(0x02414A40, self);
    u32 object = gabi::call<u32>(0x02134D2C, locked);
    gabi::call<void>(0x0215B624, object, arg2, argFloat);
    RegisteredGlobal024BB47C* global = gabi::call<RegisteredGlobal024BB47C*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    global->mField0x14 = 1;
}

VERIFY(0x024BB47C, updatePairedObject024BB47C);
