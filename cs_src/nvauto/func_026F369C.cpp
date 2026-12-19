#include "paintsplash.h"
#include "Class_026F37BC.h"

struct Stack8_026F369C {
    u8 mBytes[0x4];
};

static void func_026F369C(Class_026F37BC* arg0)
{
    PAINTSPLASH_FUNC(0x026F369C, void, arg0);
    gabi::Local<Stack8_026F369C> sp8;
    s32 temp_r30;
    s32 temp_r31;

    temp_r31 = (s32)arg0->field_0x1F0.get();
    if (temp_r31 != 0) {
        temp_r30 = (s32)arg0->field_0x1EC.get();
        if (gabi::call<s32>(0x026F3660, temp_r31) != 0) {
            gabi::store<s32>(gabi::ea(sp8.get()), temp_r30 + 0x24);
            gabi::call<s32>(0x026965E0, temp_r30 + 0x20, (s32)gabi::ea(sp8.get()), temp_r31 + 0x60);
            arg0->field_0x1F0 = 0;
            return;
        }
        gabi::call<s32>(0x026F3688, temp_r31);
        gabi::store<s32>(gabi::ea(sp8.get()), temp_r30 + 0x18);
        gabi::call<s32>(0x026965E0, temp_r30 + 0x14, (s32)gabi::ea(sp8.get()), temp_r31 + 0x60);
        arg0->field_0x1F0 = 0;
    }
}

VERIFY(0x026F369C, func_026F369C);
