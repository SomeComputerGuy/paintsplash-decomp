#include "paintsplash.h"
#include "Class_0219E610.h"
#include "g_globals.h"

static void func_0219C428(Class_0219E610* arg0)
{
    PAINTSPLASH_FUNC(0x0219C428, void, arg0);
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r12;
    s32 temp_r12_2;
    s32 temp_r3;
    s32 temp_r5;

    gabi::call<void>(0x021924EC, (s32)g_100B5F44.get());
    if ((s32)arg0->field_0x2C49.get() == 0) {
        temp_r0 = (s32)arg0->field_0x2C24.get();
        if (temp_r0 == 0) {
            gabi::call<void>(0x02188F64, (s32)g_100B5F44.get());
        } else if (temp_r0 <= gabi::load<s32>(arg0->field_0x14.get() + 0x1C)) {
            gabi::call<void>(0x02188BD4, (s32)g_100B5F44.get());
        }
        temp_r3 = (s32)g_100B5F44.get();
        if ((s32)arg0->field_0x2C24.get() >= (s32)arg0->field_0x2C28.get()) {
            gabi::call<void>(0x0218981C, temp_r3);
            temp_r11 = (s32)g_100B5F44.get();
            gabi::store<s32>(temp_r11 + 0x1F34, gabi::load<s32>(temp_r11 + 0x1F34) | 0x8000);
            temp_r12 = (s32)g_100B5F44.get();
            gabi::store<s32>(temp_r12 + 0x1F34, gabi::load<s32>(temp_r12 + 0x1F34) | 0x20000);
            gabi::call<void>(0x0217B998, gabi::ea(arg0), 1);
            return;
        }
        gabi::call<void>(0x0218AA4C, temp_r3);
        temp_r5 = (s32)g_100B5F44.get();
        gabi::store<s32>(temp_r5 + 0x1F34, (s32)(gabi::load<s32>(temp_r5 + 0x1F34) & 0xFFFF7FFFu));
        temp_r12_2 = (s32)g_100B5F44.get();
        gabi::store<s32>(temp_r12_2 + 0x1F34, (s32)(gabi::load<s32>(temp_r12_2 + 0x1F34) & 0xFFFDFFFFu));
        gabi::call<void>(0x0217B998, gabi::ea(arg0), 1);
    }
}

VERIFY(0x0219C428, func_0219C428);
