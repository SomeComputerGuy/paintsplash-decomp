#include "paintsplash.h"
#include "Class_022F9188.h"

static void func_022F9188(Class_022F9188* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022F9188, void, arg0, arg1);
    f32 temp_f0;
    f32 temp_f13;

    temp_f0 = arg0->field_0x2C.get(); temp_f13 = arg0->field_0x34.get();
    if (temp_f0 < temp_f13) {
        gabi::store<f32>(arg1, temp_f0);
        gabi::store<f32>(arg1 + 8, arg0->field_0x34.get());
        if (!(arg0->field_0x30.get() < arg0->field_0x38.get())) {
            gabi::store<f32>(arg1 + 4, arg0->field_0x38.get());
            gabi::store<f32>(arg1 + 0xC, arg0->field_0x30.get());
            return;
        }
        gabi::store<f32>(arg1 + 4, arg0->field_0x30.get());
        gabi::store<f32>(arg1 + 0xC, arg0->field_0x38.get());
        return;
    }
    gabi::store<f32>(arg1, temp_f13);
    gabi::store<f32>(arg1 + 8, arg0->field_0x2C.get());
    if (arg0->field_0x30.get() < arg0->field_0x38.get()) {
        gabi::store<f32>(arg1 + 4, arg0->field_0x30.get());
        gabi::store<f32>(arg1 + 0xC, arg0->field_0x38.get());
        return;
    }
    gabi::store<f32>(arg1 + 4, arg0->field_0x38.get());
    gabi::store<f32>(arg1 + 0xC, arg0->field_0x30.get());
}

VERIFY(0x022F9188, func_022F9188);
