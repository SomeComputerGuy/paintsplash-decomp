#include "paintsplash.h"

static f32 func_0247B514(s32 arg0, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x0247B514, f32, arg0, farg0, farg1, farg2);
    f32 temp_f31;
    s32 callRet0;

    gabi::call<void>(0x0211E564, arg0);
    temp_f31 = gabi::call<f32>(0x025A4820, (s32)gabi::cpu->r[3], farg0, farg1, farg2);
    callRet0 = gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu));
    gabi::store<s32>(callRet0 + 0x14, 1);
    return temp_f31;
}

VERIFY(0x0247B514, func_0247B514);
