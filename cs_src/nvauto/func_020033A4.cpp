#include "paintsplash.h"

static void func_020033A4(s32 arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x020033A4, void, arg0, arg1, arg2, arg3);
    s8 cVar1;
    u32 pcVar2;
    u32 pcVar3;

    pcVar2 = (u32)(arg1 + 1);
    gabi::store<u8>((u32)arg1, 0x25u);
    if ((arg3 & 0x400u) != 0) {
        gabi::store<s8>(pcVar2, (s8)'+');
        pcVar2 = (u32)(arg1 + 2);
    }
    if ((arg3 & 0x80u) != 0) {
        gabi::store<s8>(pcVar2, (s8)'#');
        pcVar2 = pcVar2 + 1;
    }
    cVar1 = gabi::load<s8>((u32)arg2);
    if (cVar1 == 'L') {
        gabi::store<s8>(pcVar2, (s8)'l');
        pcVar2 = pcVar2 + 1; cVar1 = (s8)'l';
    }
    gabi::store<s8>(pcVar2, cVar1); pcVar3 = pcVar2 + 1;
    if ((arg3 & 0x70u) == 0x20) {
        gabi::store<s8>(pcVar3, (s8)'o');
        gabi::store<s8>(pcVar2 + 2, (s8)'\0');
        return;
    }
    if ((arg3 & 0x70u) != 0x40) {
        cVar1 = gabi::load<s8>((u32)(arg2 + 1));
        gabi::store<s8>(pcVar2 + 2, (s8)'\0');
        gabi::store<s8>(pcVar3, cVar1);
        return;
    }
    cVar1 = (s8)'x';
    if ((arg3 & 0x200u) != 0) {
        cVar1 = (s8)'X';
    }
    gabi::store<s8>(pcVar3, cVar1);
    gabi::store<s8>(pcVar2 + 2, (s8)'\0');
    return;
}

VERIFY(0x020033A4, func_020033A4);
