#include "paintsplash.h"

struct FloatObject022F8554 {
    u8 _pad0x134[0x134];
    be<f32> mField0x134;
};

struct GlobalHolder022F8554 {
    u8 _pad0x8944[0x8944];
    gptr<FloatObject022F8554> mObject0x8944;
};

PAINTSPLASH_OFFSET(FloatObject022F8554, mField0x134, 0x134);
PAINTSPLASH_OFFSET(GlobalHolder022F8554, mObject0x8944, 0x8944);

static f32 getFloatFieldOrGlobal_022F8554()
{
    PAINTSPLASH_FUNC(0x022F8554, f32);
    FloatObject022F8554* object = gabi::at<GlobalHolder022F8554>(gabi::load<u32>(0x100B5F20u))->mObject0x8944.get();
    return object != nullptr ? static_cast<f32>(object->mField0x134) : gabi::load<f32>(0x10035038u);
}

VERIFY(0x022F8554, getFloatFieldOrGlobal_022F8554);
