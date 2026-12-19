#include "paintsplash.h"
#include "g_globals.h"

struct FloatObject022FB724 {
    u8 _pad0x11C[0x11C];
    be<f32> mField0x11C;
    u8 _pad0x4[0x4];
    be<f32> mField0x124;
    be<f32> mField0x128;
};

struct GlobalHolder022FB724 {
    u8 _pad0x8944[0x8944];
    gptr<FloatObject022FB724> mObject0x8944;
};

PAINTSPLASH_OFFSET(FloatObject022FB724, mField0x11C, 0x11C);
PAINTSPLASH_OFFSET(FloatObject022FB724, mField0x124, 0x124);
PAINTSPLASH_OFFSET(FloatObject022FB724, mField0x128, 0x128);
PAINTSPLASH_OFFSET(GlobalHolder022FB724, mObject0x8944, 0x8944);

static f32 selectAndScaleFloat_022FB724(f32 value)
{
    PAINTSPLASH_FUNC(0x022FB724, f32, value);
    FloatObject022FB724* object = gabi::at<GlobalHolder022FB724>(g_100B5F20.get())->mObject0x8944.get();
    f32 difference = gabi::fsubs_fpr(static_cast<f64>(object->mField0x11C), static_cast<f64>(value));
    f32 selected = difference >= 0.0f ? static_cast<f32>(object->mField0x124) : static_cast<f32>(object->mField0x128);
    return gabi::fmuls_fpr(static_cast<f64>(value), static_cast<f64>(selected));
}

VERIFY(0x022FB724, selectAndScaleFloat_022FB724);
