#include "paintsplash.h"
#include "g_globals.h"

struct FloatHolder02116288 {
    u8 _pad0x10[0x10];
    be<f32> mValue0x10;
};

struct Object02116288 {
    u8 _pad0x64[0x64];
    gptr<FloatHolder02116288> mPtr0x64;
};

PAINTSPLASH_OFFSET(FloatHolder02116288, mValue0x10, 0x10);
PAINTSPLASH_OFFSET(Object02116288, mPtr0x64, 0x64);

static f32 getFloatFromPtrOrGlobal_02116288(Object02116288* self)
{
    PAINTSPLASH_FUNC(0x02116288, f32, self);
    FloatHolder02116288* ptr = self->mPtr0x64.get();
    if (ptr) return ptr->mValue0x10;
    return gabi::load<f32>(g_100B5F30.get() + 0x58u);
}

VERIFY(0x02116288, getFloatFromPtrOrGlobal_02116288);
