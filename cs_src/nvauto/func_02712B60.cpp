#include "paintsplash.h"
#include "Class_02712B60.h"

static void func_02712B60(Class_02712B60* arg0)
{
    PAINTSPLASH_FUNC(0x02712B60, void, arg0);
    u32 temp_r6;

    temp_r6 = arg0->field_0x30.get();
    gabi::store<s32>(temp_r6 + 0x5C, 0);
    gabi::store<s32>(temp_r6 + 0x20, 0);
    gabi::store<s32>(temp_r6, 0x6D703476);
    gabi::store<s32>(temp_r6 + 0x44, 0);
    gabi::store<s32>(temp_r6 + 0x74, 0);
    gabi::store<s32>(temp_r6 + 0x2C, 0);
    gabi::store<s32>(temp_r6 + 0x68, 0);
    gabi::store<s32>(temp_r6 + 0x38, 0);
    gabi::store<s32>(temp_r6 + 0x14, 0);
    gabi::store<s32>(temp_r6 + 0x48, (s32)0x8CCDC9CCu);
    gabi::store<s32>(temp_r6 + 0x3C, (s32)0x928FCB9Eu);
    gabi::store<s32>(temp_r6 + 0xC, 0x6D703461);
    gabi::store<s32>(temp_r6 + 8, 0);
    gabi::store<s32>(temp_r6 + 0x54, (s32)0x8C9E928Du);
    gabi::store<s32>(temp_r6 + 0x6C, 0x756C6177);
    gabi::store<s32>(temp_r6 + 0x30, (s32)0x928FCB89u);
    gabi::store<s32>(temp_r6 + 0x18, 0x73323633);
    gabi::store<s32>(temp_r6 + 0x60, 0x6A706567);
    gabi::store<s32>(temp_r6 + 0x24, 0x73616D72);
    gabi::store<s32>(temp_r6 + 0x50, 0);
}

VERIFY(0x02712B60, func_02712B60);
