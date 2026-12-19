#include "paintsplash.h"

static s32 func_022ED788(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022ED788, s32, arg0);
    gabi::NativeFrame<0x30u> frame;
    s32 temp_r31;
    u32 temp_r9;
    u32 temp_r9_2;
    s32 callRet0;

    temp_r9 = gabi::load<u32>(arg0 + 0xA8);
    gabi::store<s32>((frame + 0x18), gabi::load<s32>(temp_r9)); gabi::store<s32>((frame + 0x1C), gabi::load<s32>(temp_r9 + 4)); gabi::store<s32>((frame + 0x20), gabi::load<s32>(temp_r9 + 8)); gabi::store<s32>((frame + 0x24), gabi::load<s32>(temp_r9 + 0xC));
    callRet0 = gabi::call<s32>(0x0226DBCC, (s32)(frame + 0x18));
    if (callRet0 == 0 || ((temp_r9_2 = gabi::load<u32>(arg0 + 0xA8)), gabi::store<s32>((frame + 0x8), gabi::load<s32>(temp_r9_2 + 0x20)), gabi::store<s32>((frame + 0xC), gabi::load<s32>(temp_r9_2 + 0x24)), gabi::store<s32>((frame + 0x10), gabi::load<s32>(temp_r9_2 + 0x28)), gabi::store<s32>((frame + 0x14), gabi::load<s32>(temp_r9_2 + 0x2C)), gabi::call<s32>(0x0226DBCC, (s32)(frame + 0x8)) == 0 != 0) || gabi::call<s32>(0x022EC0D4, gabi::call<s32>(0x0226DBCC, (s32)(frame + 0x8))) == 0 || ((temp_r31 = gabi::call<s32>(0x0226DBCC, (s32)(frame + 0x8))), (u32)temp_r31 == gabi::call<s32>(0x0226DBCC, (s32)(frame + 0x18)) != 0)) {
        return 0;
    }
    return 1;
}

VERIFY(0x022ED788, func_022ED788);
