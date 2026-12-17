#include "paintsplash.h"

static void func_023213E0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023213E0, void, arg0);
    f32 temp_f1;
    f32 callRet0;
    f32 callRet1;
    f32 callRet2;

    callRet0 = gabi::call<f32>(0x02260AEC, arg0);
    gabi::store<f32>(arg0 + 0xAF4, callRet0);
    callRet1 = gabi::call<f32>(0x02260AFC, arg0);
    gabi::store<f32>(arg0 + 0xAFC, callRet1);
    temp_f1 = gabi::call<f32>(0x02260AF4, arg0);
    gabi::store<f32>(arg0 + 0xAF8, temp_f1); gabi::store<f32>(arg0 + 0xB04, temp_f1);
    gabi::store<f32>(arg0 + 0xB00, gabi::load<f32>(arg0 + 0xAF4));
    gabi::store<f32>(arg0 + 0xB08, gabi::load<f32>(arg0 + 0xAFC));
    gabi::store<f32>(arg0 + 0xB0C, gabi::load<f32>(arg0 + 0xAF4));
    gabi::store<f32>(arg0 + 0xB14, gabi::load<f32>(arg0 + 0xAFC));
    gabi::store<f32>(arg0 + 0xB10, gabi::load<f32>(arg0 + 0xAF8));
    callRet2 = gabi::call<f32>(0x02260AF4, arg0);
    gabi::store<f32>(arg0 + 0xB1C, callRet2);
    gabi::store<f32>(arg0 + 0xB20, gabi::load<f32>(0x1003773Cu));
}

VERIFY(0x023213E0, func_023213E0);
