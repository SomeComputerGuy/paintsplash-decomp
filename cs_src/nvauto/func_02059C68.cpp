#include "paintsplash.h"

static void func_02059C68(s32 arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x02059C68, void, arg0, arg1, arg2);
    u32 uVar1;

    gabi::call<void>(0x02059764, arg0, arg1, arg2);
    gabi::call<void>(0x020A6E9C, arg1 + 0x40, arg2 + 0x40);
    gabi::store<u16>((u32)(arg1 + 0x50), gabi::load<u16>((u32)(arg2 + 0x50)));
    gabi::store<u16>((u32)(arg1 + 0x52), gabi::load<u16>((u32)(arg2 + 0x52)));
    uVar1 = gabi::load<u32>((u32)(arg2 + 0x5c));
    gabi::store<u32>((u32)(arg1 + 0x58), gabi::load<u32>((u32)(arg2 + 0x58)));
    gabi::store<u32>((u32)(arg1 + 0x5c), uVar1);
    gabi::store<u64>((u32)(arg1 + 0x58), gabi::load<u64>((u32)(arg2 + 0x58)));
    gabi::store<u32>((u32)(arg1 + 0x58), gabi::load<u32>((u32)(arg2 + 0x58)));
    gabi::store<u32>((u32)(arg1 + 0x58), gabi::load<u32>((u32)(arg2 + 0x58)));
    gabi::store<u32>((u32)(arg1 + 0x58), gabi::load<u32>((u32)(arg2 + 0x58)));
    gabi::store<u16>((u32)(arg1 + 0x58), gabi::load<u16>((u32)(arg2 + 0x58)));
    gabi::store<u8>((u32)(arg1 + 0x58), gabi::load<u8>((u32)(arg2 + 0x58)));
    gabi::store<u32>((u32)(arg1 + 0x60), gabi::load<u32>((u32)(arg2 + 0x60)));
    gabi::store<u32>((u32)(arg1 + 100), gabi::load<u32>((u32)(arg2 + 100)));
    gabi::store<u8>((u32)(arg1 + 0x68), gabi::load<u8>((u32)(arg2 + 0x68)));
    gabi::store<u8>((u32)(arg1 + 0x69), gabi::load<u8>((u32)(arg2 + 0x69)));
    gabi::store<u8>((u32)(arg1 + 0x6a), gabi::load<u8>((u32)(arg2 + 0x6a)));
    gabi::store<u32>((u32)(arg1 + 0x70), gabi::load<u32>((u32)(arg2 + 0x70)));
    gabi::store<u32>((u32)(arg1 + 0x88), gabi::load<u32>((u32)(arg2 + 0x88)));
    gabi::call<void>(0x020FBD80, arg1 + 0x90, arg2 + 0x90);
    gabi::call<void>(0x020FBD80, arg1 + 0xa0, arg2 + 0xa0);
    gabi::store<u8>((u32)(arg1 + 0x6b), gabi::load<u8>((u32)(arg2 + 0x6b)));
    gabi::store<u8>((u32)(arg1 + 0x6c), gabi::load<u8>((u32)(arg2 + 0x6c)));
    gabi::store<u32>((u32)(arg2 + 0x70), 0u);
    return;
}

VERIFY(0x02059C68, func_02059C68);
