#include "paintsplash.h"
#include "Class_026D39C4.h"

static void func_026D39C4(Class_026D39C4* arg0)
{
    PAINTSPLASH_FUNC(0x026D39C4, void, arg0);
    s32 temp_r27;
    s32 temp_r30;
    s32 temp_r30_2;
    s32 temp_r30_3;
    s32 temp_r31;
    s32 temp_r3;

    if ((s32)arg0->field_0x11.get() == 0) {
        temp_r31 = (s32)arg0->field_0x80.get();
        temp_r30 = temp_r31 + 0xC;
        gabi::call<void>(0xC0004708, temp_r30);
        temp_r3 = gabi::call<s32>(0x026D3990, temp_r31);
        if (temp_r3 != 0 && temp_r3 != 0) {
            gabi::call<void>(0x0274D65C, temp_r3, 0xA80);
            gabi::call<void>(0xC0004458, temp_r3);
            gabi::call<void>(0xC00047B0, temp_r30);
            gabi::call<void>(0xC0004498, temp_r3, (s32)arg0->field_0x84.get());
            gabi::call<void>(0xC0004410, (s32)arg0->field_0x14.get(), temp_r3, (s32)arg0->field_0x18.get(), 0);
            temp_r27 = (s32)arg0->field_0x80.get();
            temp_r30_2 = temp_r27 + 0xC;
            gabi::call<void>(0xC0004708, temp_r30_2);
            if (temp_r3 != 0) {
                gabi::call<void>(0x026D39B4, temp_r27, temp_r3);
            }
            gabi::call<void>(0xC00047B0, temp_r30_2);
            gabi::store<s32>(gabi::ea(arg0) + 0x14, 0); gabi::store<s32>(gabi::ea(arg0) + 0x88, 0); gabi::store<s32>(gabi::ea(arg0) + 0x80, 0); gabi::store<s32>(gabi::ea(arg0) + 0x8C, 0);
        } else {
            gabi::call<void>(0xC0004458, 0);
            gabi::call<void>(0xC00047B0, temp_r30);
            gabi::call<void>(0xC0004498, 0, (s32)arg0->field_0x84.get());
            gabi::call<void>(0xC0004410, (s32)arg0->field_0x14.get(), 0, (s32)arg0->field_0x18.get(), 0);
            temp_r30_3 = (s32)arg0->field_0x80.get() + 0xC;
            gabi::call<void>(0xC0004708, temp_r30_3);
            gabi::call<void>(0xC00047B0, temp_r30_3);
            gabi::store<s32>(gabi::ea(arg0) + 0x88, 0); gabi::store<s32>(gabi::ea(arg0) + 0x14, 0); gabi::store<s32>(gabi::ea(arg0) + 0x8C, 0); gabi::store<s32>(gabi::ea(arg0) + 0x80, 0);
        }
    }
    arg0->field_0x10 = (s8)((s8)0);
}

VERIFY(0x026D39C4, func_026D39C4);
