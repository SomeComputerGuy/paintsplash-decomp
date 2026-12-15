#include "paintsplash.h"

struct Obj025BAC90 {
    u8 _pad0x340[0x340];
    be<u32> mField0x340;
};
PAINTSPLASH_OFFSET(Obj025BAC90, mField0x340, 0x340);

static u32 initObjectWithFloatArg_025BAC90(Obj025BAC90* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x025BAC90, u32, self, flag);
    if (self == nullptr) {
        return 0;
    }
    self->mField0x340 = 0x10087B34u;
    u32 result = gabi::call<u32>(0x025BAB74, self, gabi::load<f32>(0x10087B0Cu));
    if ((flag & 1u) != 0) {
        result = gabi::call<u32>(0x0241406C, self);
    }
    return result;
}

VERIFY(0x025BAC90, initObjectWithFloatArg_025BAC90);
