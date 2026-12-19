#include "paintsplash.h"
#include "g_globals.h"

struct Frame_023D9FE4 {
    u8 sp8[0x2718];
};

static void func_023D9FE4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023D9FE4, void, arg0);
    gabi::Local<Frame_023D9FE4> frame;
    u32 temp_r12;
    u32 temp_r12_2;

    temp_r12 = (u32)(arg0 + 0x15894);
    gabi::store<s32>(temp_r12 + 0x18, 0); gabi::store<s32>(temp_r12 + 0xC, 0); gabi::store<s32>(temp_r12 + 8, 0); gabi::store<s32>(temp_r12 + 0x1C, 0); gabi::store<s32>(temp_r12 + 0x10, 0); gabi::store<s32>(temp_r12 + 0x20, 0); gabi::store<s32>(temp_r12 + 4, 0); temp_r12_2 = temp_r12 + 4;
    gabi::store<s32>(temp_r12_2 + 0x10, 0); gabi::store<s32>(temp_r12_2 + 0x20, 0);
    if ((s32)gabi::load<u8>(arg0 + 0x15894 + 0x118) == 0 && (s32)g_100B59CF.get() != 0 && gabi::load<s32>(arg0 + 0x15894) != 0) {
        gabi::call<void>(0x023CB2A4, (s32)gabi::ea(frame.get()->sp8), arg0);
        gabi::call<void>(0x023D2AE8, (s32)gabi::ea(frame.get()->sp8));
        gabi::call<void>(0x023CB48C, (s32)gabi::ea(frame.get()->sp8), 2);
    }
}

VERIFY(0x023D9FE4, func_023D9FE4);
