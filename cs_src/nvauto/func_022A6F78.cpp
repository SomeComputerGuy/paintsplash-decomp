#include "paintsplash.h"
#include "Class_022A6EF8.h"

struct Frame_022A6F78 {
    u8 sp8[0x1];
    u8 sp9[0x1];
    u8 spA[0x12];
};

static s32 func_022A6F78(Class_022A6EF8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A6F78, s32, arg0, arg1);
    gabi::Local<Frame_022A6F78> frame;
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x0.get();
    if (temp_r3 == 0) {
        return 0;
    }
    gabi::store<s8>(gabi::ea(frame.get()->sp9), (s8)0); gabi::store<s8>(gabi::ea(frame.get()->spA), (s8)1); gabi::store<s8>(gabi::ea(frame.get()->sp8), (s8)0);
    gabi::call<void>(0x022650C8, temp_r3);
    return gabi::call<s32>(0x02286E8C, (s32)gabi::cpu->r[3], arg1, (s32)gabi::ea(frame.get()->sp8));
}

VERIFY(0x022A6F78, func_022A6F78);
