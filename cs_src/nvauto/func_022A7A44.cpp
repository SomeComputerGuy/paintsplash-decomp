#include "paintsplash.h"

struct Frame_022A7A44 {
    u8 sp10[0x4];
    u8 sp14[0x4];
    u8 sp18[0x4];
    u8 sp1C[0x4];
    u8 sp20[0x4];
    u8 sp24[0x3];
    u8 sp27[0x1];
    u8 sp28[0x80];
};

static u64 func_022A7A44(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022A7A44, u64, arg0, arg1);
    gabi::Local<Frame_022A7A44> frame;
    s8 cVar1;
    u32 pcVar2;
    u32 pcVar3;
    u64 sp8;

    gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>(0x1002D308u)); gabi::store<u32>(gabi::ea(frame.get()->sp14), gabi::load<u32>(0x1002D30Cu)); gabi::store<u32>(gabi::ea(frame.get()->sp18), gabi::load<u32>(0x1002D310u)); gabi::store<u32>(gabi::ea(frame.get()->sp1C), gabi::load<u32>(0x1002D314u)); gabi::store<u32>(gabi::ea(frame.get()->sp20), gabi::load<u32>(0x1002D318u)); gabi::store<u8>(gabi::ea(frame.get()->sp24), gabi::load<u8>(0x1002D31Cu));
    gabi::call<void>(0x02746684, (s32)gabi::ea(frame.get()->sp28), (s32)gabi::ea(frame.get()->sp10));
    pcVar3 = gabi::ea(frame.get()->sp27);
    do {
        pcVar2 = pcVar3;
        pcVar3 = pcVar2 + 1;
    } while (gabi::load<s8>(pcVar2 + 1) != '\0');
    pcVar3 = (u32)(arg1 + -1);
    do {
        pcVar3 = pcVar3 + 1;
        cVar1 = gabi::load<s8>(pcVar3); pcVar2 = pcVar2 + 1;
        gabi::store<s8>(pcVar2, cVar1);
    } while (cVar1 != '\0');
    pcVar3 = gabi::ea(frame.get()->sp27);
    if (gabi::load<s32>((u32)(arg0 + 0x28)) == 0) {
        do {
            pcVar2 = pcVar3;
            pcVar3 = pcVar2 + 1;
        } while (gabi::load<s8>(pcVar2 + 1) != '\0');
        pcVar3 = 0x1002d31fu;
        do {
            pcVar3 = pcVar3 + 1;
            cVar1 = gabi::load<s8>(pcVar3); pcVar2 = pcVar2 + 1;
            gabi::store<s8>(pcVar2, cVar1);
        } while (cVar1 != '\0');
        sp8 = gabi::call<u64>(0x02260BC0, gabi::load<s32>((u32)arg0), (s32)gabi::ea(frame.get()->sp28));
    } else if (gabi::load<s32>((u32)(arg0 + 0x28)) == 1) {
        do {
            pcVar2 = pcVar3;
            pcVar3 = pcVar2 + 1;
        } while (gabi::load<s8>(pcVar2 + 1) != '\0');
        pcVar3 = 0x1002d327u;
        do {
            pcVar3 = pcVar3 + 1;
            cVar1 = gabi::load<s8>(pcVar3); pcVar2 = pcVar2 + 1;
            gabi::store<s8>(pcVar2, cVar1);
        } while (cVar1 != '\0');
        sp8 = gabi::call<u64>(0x02260BC0, gabi::load<s32>((u32)arg0), (s32)gabi::ea(frame.get()->sp28));
    } else {
        sp8 = gabi::call<u64>(0x02260BC0, gabi::load<s32>((u32)arg0), (s32)gabi::ea(frame.get()->sp28));
    }
    return sp8;
}

VERIFY(0x022A7A44, func_022A7A44);
