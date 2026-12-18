#include "paintsplash.h"

struct Frame_021249C0 {
    u8 sp8[0x4];
    u8 spC[0x4];
    u8 sp10[0x4];
    u8 sp14[0x4];
};

static void func_021249C0(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021249C0, void, arg0);
    gabi::Local<Frame_021249C0> frame;

    if (gabi::load<s8>((u32)(arg0 + 9)) != '\0') {
        if (gabi::load<s8>((u32)(gabi::load<s32>((u32)(arg0 + 0x14)) + 0x36)) == '\0') {
            gabi::call<void>(0x0237A874, gabi::load<s32>((u32)(arg0 + 0x1c)));
            gabi::store<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x24)) + 0x180), gabi::load<u32>((u32)(arg0 + 0x18)));
            gabi::call<void>(0x023852C4, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x1c)));
            gabi::call<void>(0x0238531C, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x24)));
            gabi::call<void>(0x0237A874, gabi::load<s32>((u32)(arg0 + 0x34c)));
            gabi::store<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x354)) + 0x180), gabi::load<u32>((u32)(arg0 + 0x348)));
            gabi::call<void>(0x023852C4, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x34c)));
            gabi::call<void>(0x0238531C, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x354)));
            gabi::store<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x684)) + 0x180), gabi::load<u32>((u32)(arg0 + 0x678)));
            gabi::call<void>(0x023852C4, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x67c)));
            gabi::call<void>(0x0238531C, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x684)));
            gabi::store<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x9b4)) + 0x180), gabi::load<u32>((u32)(arg0 + 0x9a8)));
            gabi::call<void>(0x023852C4, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x9ac)));
            gabi::call<void>(0x0238531C, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x9b4)));
            gabi::store<u32>(gabi::ea(frame.get()->sp8), gabi::load<u32>((u32)(arg0 + 0x1c))); gabi::store<u32>(gabi::ea(frame.get()->sp10), gabi::load<u32>((u32)(arg0 + 0x67c))); gabi::store<u32>(gabi::ea(frame.get()->sp14), gabi::load<u32>((u32)(arg0 + 0x9ac))); gabi::store<u32>(gabi::ea(frame.get()->spC), gabi::load<u32>((u32)(arg0 + 0x34c)));
            gabi::call<void>(0x0223029C, gabi::load<s32>(0x100B5F28u), (s32)gabi::ea(frame.get()->sp8), 4, 0);
            gabi::call<void>(0x02232D88, (s32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5F28u) + 0x2ec)) + (u32)gabi::load<u8>((u32)(gabi::load<s32>(0x100B5F28u) + 0x2f0)) * 0xe8), 0, 0);
            gabi::call<void>(0x021248C0, arg0 + 0x18, 0);
            gabi::call<void>(0x02124948, arg0 + 0x18, 0);
            gabi::store<u8>((u32)(arg0 + 0x342), 0u);
            gabi::store<u8>((u32)(arg0 + 0xcf8), 1u);
            gabi::store<u8>((u32)(arg0 + 0x2c0), 0u);
        } else {
            gabi::store<u32>((u32)(gabi::load<s32>((u32)(arg0 + 0x9b4)) + 0x180), gabi::load<u32>((u32)(arg0 + 0x9a8)));
            gabi::call<void>(0x023852C4, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x9ac)));
            gabi::call<void>(0x0238531C, gabi::load<s32>(0x100B5EC8u), gabi::load<s32>((u32)(arg0 + 0x9b4)));
            gabi::store<u32>((u32)(arg0 + 0xce8), gabi::load<u32>((u32)(arg0 + 0x67c)));
            gabi::store<u32>((u32)(arg0 + 0xcd8), gabi::load<u32>((u32)(arg0 + 0x1c)));
            gabi::store<u32>((u32)(arg0 + 0xcdc), gabi::load<u32>((u32)(arg0 + 0x24)));
            gabi::store<u32>((u32)(arg0 + 0xce0), gabi::load<u32>((u32)(arg0 + 0x34c)));
            gabi::store<u32>((u32)(arg0 + 0xce4), gabi::load<u32>((u32)(arg0 + 0x354)));
            gabi::store<u32>((u32)(arg0 + 0xcec), gabi::load<u32>((u32)(arg0 + 0x684)));
            gabi::store<u32>((u32)(arg0 + 0x1c), gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5EECu) + 0x188)) + 8)));
            gabi::store<u32>((u32)(arg0 + 0x24), gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5EECu) + 0x188)) + 4)));
            gabi::store<u32>((u32)(arg0 + 0x34c), gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5EECu) + 0x188)) + 0x10)));
            gabi::store<u32>((u32)(arg0 + 0x354), gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5EECu) + 0x188)) + 0xc)));
            gabi::store<u32>((u32)(arg0 + 0x67c), gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5EECu) + 0x188)) + 0x18)));
            gabi::store<u32>((u32)(arg0 + 0x684), gabi::load<u32>((u32)(gabi::load<s32>((u32)(gabi::load<s32>(0x100B5EECu) + 0x188)) + 0x14)));
            if (gabi::load<s8>((u32)(gabi::load<s32>((u32)(arg0 + 0x14)) + 0x36)) != '\0' && gabi::load<s8>((u32)(gabi::load<s32>((u32)(arg0 + 0x14)) + 0x37)) == '\0') {
                gabi::call<void>(0x0235D460, gabi::load<s32>((u32)(gabi::load<s32>((u32)(arg0 + 0x24)) + 0x1bc)), 0);
            }
            gabi::call<void>(0x021248C0, arg0 + 0x18, 0);
            gabi::call<void>(0x02124948, arg0 + 0x18, 0);
            gabi::store<u8>((u32)(arg0 + 0x342), 0u);
            gabi::store<u8>((u32)(arg0 + 0xcf8), 1u);
            gabi::store<u8>((u32)(arg0 + 0x2c0), 0u);
        }
    }
    return;
}

VERIFY(0x021249C0, func_021249C0);
