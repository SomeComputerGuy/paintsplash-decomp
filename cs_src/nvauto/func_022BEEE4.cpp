#include "paintsplash.h"

static void func_022BEEE4(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022BEEE4, void, arg0, arg1, arg2);
    s8 cVar1;
    u32 pcVar2;
    u32 pcVar3;

    pcVar3 = (u32)(arg1 + -1); pcVar2 = (u32)(arg0 + 0x790f);
    do {
        pcVar2 = pcVar2 + 1;
        cVar1 = gabi::load<s8>(pcVar2); pcVar3 = pcVar3 + 1;
        if (cVar1 != gabi::load<s8>(pcVar3)) {
            break;
        }
    } while (cVar1 != '\0');
    if (cVar1 == gabi::load<s8>(pcVar3)) {
        if (gabi::load<s8>((u32)(arg0 + 0x7950)) == '\0' && arg2 != 0) {
            gabi::store<u8>((u32)(arg0 + 0x7950), 1u);
            gabi::call<void>(0x022BE3F4, arg0, arg1);
            gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x784c)) + 0xab024)) + 0x2c)));
            return;
        }
    } else {
        gabi::call<void>(0x022BE68C, arg0, 0);
        gabi::call<void>(0x02746684, arg0 + 0x7910, arg1);
        gabi::store<s8>((u32)(arg0 + 0x7950), (s8)arg2);
        gabi::call<void>(0x022BE700, arg0, arg1, arg2);
        gabi::call_ptr<s32>(gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x784c)) + 0xab024)) + 0x2c)));
        gabi::call<void>(0x022BA7DC, gabi::load<s32>((u32)(arg0 + 0x784c)));
    }
    return;
}

VERIFY(0x022BEEE4, func_022BEEE4);
