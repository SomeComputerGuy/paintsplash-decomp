#include "paintsplash.h"
#include "Class_1003ADFC.h"
#include "g_globals.h"

static void func_02371878(Class_1003ADFC* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02371878, void, arg0, arg1);
    f32 temp_f30;
    f32 temp_f31;

    temp_f30 = g_1003ADB0.get();
    if ((s32)arg0->field_0x68.get() == 0) {
        gabi::call<void>(0xC0004E58, (s32)arg0->field_0x44.get() + 0x3C, temp_f30, temp_f30, temp_f30, temp_f30);
        gabi::call<void>(0xC0004E58, (s32)arg0->field_0x48.get() + 0x3C, temp_f30, temp_f30, temp_f30, temp_f30);
        gabi::call<void>(0xC0005000, gabi::load<s32>(gabi::load<u32>(arg1 + 0x174) + 0xEC));
        arg0->field_0x68 = 1u;
    }
    if ((s32)arg0->field_0x8.get() != 0) {
        gabi::call<void>(0x0237CAF8, gabi::load<s32>(arg1 + 0x180));
        gabi::call<void>(0x02371754, (s32)arg0->field_0x34.get());
        gabi::call<void>(0xC0004FE8, 0xCC, 0, 0, 1);
        gabi::call<void>(0xC0005008, 0, 0, 0);
        gabi::call<void>(0xC0005048, 0, 0, 7, 0, 0, 5, 2, 0);
        gabi::call<void>(0xC0004FB8, 0, 0x60, 0x18, 0x1003AD48);
        gabi::call<void>(0xC0005098, gabi::ea(arg0) + 0x38, 0);
        temp_f31 = g_1003ADAC.get();
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f30, temp_f30, temp_f31, temp_f31, temp_f30, temp_f31);
        gabi::call<void>(0xC0004E58, (s32)arg0->field_0x44.get() + 0x3C, temp_f30, temp_f30, temp_f30, temp_f30);
        gabi::call<void>(0xC0004E58, (s32)arg0->field_0x48.get() + 0x3C, temp_f30, temp_f30, temp_f30, temp_f30);
        gabi::call<void>(0xC0005000, gabi::load<s32>(gabi::load<u32>(arg1 + 0x174) + 0xEC));
        gabi::call<void>(0x0235A79C, (s32)arg0->field_0x44.get());
        gabi::call<void>(0x0237CAB4, gabi::load<s32>(arg1 + 0x180));
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x0235A68C, (s32)arg0->field_0x48.get());
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x0237178C, (s32)arg0->field_0x34.get(), 0);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003ACB0, 0, 1);
        gabi::call<void>(0x0235A79C, (s32)arg0->field_0x48.get());
        gabi::call<void>(0x0235A68C, (s32)arg0->field_0x44.get());
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x0235A68C, (s32)arg0->field_0x44.get());
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x0237178C, (s32)arg0->field_0x34.get(), 1);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003ACB0, 0, 1);
        gabi::call<void>(0x0237CF98, gabi::load<s32>(arg1 + 0x180));
        gabi::call<void>(0x0237D904, gabi::load<s32>(arg1 + 0x180), 0, temp_f30, temp_f30, temp_f31, temp_f31, temp_f30, temp_f31);
        gabi::call<void>(0x0235A68C, (s32)arg0->field_0x48.get());
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x0237CACC, gabi::load<s32>(arg1 + 0x180), 0);
        gabi::call<void>(0xC00050A8, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x0237178C, (s32)arg0->field_0x34.get(), 2);
        gabi::call<void>(0xC0004EB0, 0x13, 4, 4, 0x1003ACB0, 0, 1);
        gabi::call<void>(0x02385AEC, (s32)g_100B5EC8.get());
    }
}

VERIFY(0x02371878, func_02371878);
