#include "paintsplash.h"
#include "Class_024BB33C.h"
#include "g_globals.h"

struct RegisteredGlobal024BB33C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(RegisteredGlobal024BB33C, mField0x14, 0x14);

static f32 getOrComputeFloat024BB33C(Class_024BB33C* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x024BB33C, f32, self, arg2);
    if ((self->field_0x0 | self->field_0x4) == 0) {
        return g_1005A0B4.get();
    }
    if (gabi::call<u32>(0x02414A40, self) == 0) {
        return g_1005A0B4.get();
    }
    u32 locked = gabi::call<u32>(0x02414A40, self);
    u32 object = gabi::call<u32>(0x02134D2C, locked);
    RegisteredGlobal024BB33C* global = gabi::call<RegisteredGlobal024BB33C*>(0x0211CF98, g_100B5F3C.get());
    global->mField0x14 = 1;
    return gabi::call<f32>(0x0215B59C, object, arg2);
}

VERIFY(0x024BB33C, getOrComputeFloat024BB33C);
