#include "paintsplash.h"
#include "Class_02722E64.h"

static void func_02722E64(Class_02722E64* arg0)
{
    PAINTSPLASH_FUNC(0x02722E64, void, arg0);
    u32 temp_r10;

    temp_r10 = arg0->field_0x30.get();
    gabi::store<s32>(temp_r10 + 0x14, 0);
    gabi::store<s32>(temp_r10, 0x66747970);
    gabi::store<s32>(temp_r10 + 8, 0);
    gabi::store<s32>(temp_r10 + 0x18, 0x6D6F6F66);
    gabi::store<s32>(temp_r10 + 0x38, 0);
    gabi::store<s32>(temp_r10 + 0x30, 0x6D646174);
    gabi::store<s32>(temp_r10 + 0xC, 0x6D6F6F76);
    gabi::store<s32>(temp_r10 + 0x20, 0);
    gabi::store<s32>(temp_r10 + 0x2C, 0);
    gabi::store<s32>(temp_r10 + 0x24, 0x6D667261);
}

VERIFY(0x02722E64, func_02722E64);
