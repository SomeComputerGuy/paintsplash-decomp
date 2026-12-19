#include "paintsplash.h"
#include "Class_021B7830.h"
#include "g_globals.h"

static void func_021B7830(Class_021B7830* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021B7830, void, arg0, arg1);
    f32 temp_f0;
    s32 temp_r10;
    s32 temp_r12;

    if (arg1 & 0x20) {
        gabi::store<s32>(gabi::ea(arg0) + 0x8C, (s32)arg0->field_0x2BA0.get());
        gabi::store<s32>(gabi::ea(arg0) + 0x88, (s32)arg0->field_0x2B9C.get());
        gabi::store<s32>(gabi::ea(arg0) + 0x84, (s32)arg0->field_0x2B98.get());
    }
    temp_f0 = g_10020E18.get();
    if (arg1 & 0x10) {
        temp_r10 = (s32)arg0->field_0x120.get();
        if ((s32)arg0->field_0x2BA8.get() != 0) {
            gabi::store<f32>(gabi::ea(arg0) + 0x12C, temp_f0); gabi::store<s32>(gabi::ea(arg0) + 0x120, temp_r10 | 2);
            if (arg1 & 0x40) {
                goto block_8;
            }
            goto block_12;
        }
        arg0->field_0x120 = (s32)((s32)(temp_r10 & 0xFFFFFFFDu));
        goto block_7;
    }
block_7:
    if (arg1 & 0x40) {
block_8:
        temp_r12 = (s32)arg0->field_0x120.get();
        if ((s32)arg0->field_0x2BA9.get() != 0) {
            gabi::store<f32>(gabi::ea(arg0) + 0x140, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x144, temp_f0); gabi::store<s32>(gabi::ea(arg0) + 0x120, temp_r12 | 0x200); gabi::store<f32>(gabi::ea(arg0) + 0x13C, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x150, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x148, temp_f0); gabi::store<f32>(gabi::ea(arg0) + 0x14C, temp_f0);
            if (arg1 & 8) {
                goto block_13;
            }
        } else {
            arg0->field_0x120 = (s32)((s32)(temp_r12 & 0xFFFFFDFFu));
            goto block_12;
        }
    } else {
block_12:
        if (arg1 & 8) {
block_13:
            gabi::store<s32>(gabi::ea(arg0) + 0x74, (s32)arg0->field_0x2B94.get());
            gabi::store<s32>(gabi::ea(arg0) + 0x70, (s32)arg0->field_0x2B90.get());
            gabi::store<s32>(gabi::ea(arg0) + 0x6C, (s32)arg0->field_0x2B8C.get());
        }
    }
    if (arg1 & 2) {
        gabi::store<s32>(gabi::ea(arg0) + 0x80, (s32)arg0->field_0x2B88.get());
        gabi::store<s32>(gabi::ea(arg0) + 0x7C, (s32)arg0->field_0x2B84.get());
        gabi::store<s32>(gabi::ea(arg0) + 0x78, (s32)arg0->field_0x2B80.get());
    }
    if (arg1 & 4) {
        arg0->field_0x90 = arg0->field_0x2BA4.get();
    }
    if (arg1 & 1) {
        gabi::store<s32>(gabi::ea(arg0) + 0x50, (s32)arg0->field_0x2B7C.get());
        gabi::store<s32>(gabi::ea(arg0) + 0x4C, (s32)arg0->field_0x2B78.get());
        gabi::store<s32>(gabi::ea(arg0) + 0x48, (s32)arg0->field_0x2B74.get());
    }
}

VERIFY(0x021B7830, func_021B7830);
