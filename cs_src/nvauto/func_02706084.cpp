#include "paintsplash.h"

struct Frame_02706084 {
    u8 sp8[0x8];
    u8 sp10[0x4];
    u8 sp14[0x8];
};

static void func_02706084()
{
    PAINTSPLASH_FUNC(0x02706084, void);
    gabi::Local<Frame_02706084> frame;
    s32 var_r31;

    if (gabi::load<s32>(0x100CE7D4u) == 0) {
        gabi::call<void>(0xC00046C0, 0x1018CC48);
        gabi::store<s32>(0x100CE7D4u, 1);
        gabi::call<void>(0x02706A38);
        gabi::call<void>(0x02706290);
        var_r31 = 0;
        do {
            gabi::call<void>(0x02705F04, var_r31);
            var_r31 += 1;
        } while (var_r31 < 4);
        gabi::call<void>(0x0274DF3C, (s32)gabi::ea(frame.get()->sp8), 5);
        gabi::store<s32>(gabi::ea(frame.get()->sp8), 0x02706000); gabi::store<s32>(gabi::ea(frame.get()->sp10), 0x0270600C); gabi::store<s32>(gabi::ea(frame.get()->sp14), 0x02706048);
        gabi::call<void>(0xC0004608, 0, 0xFA, (s32)gabi::ea(frame.get()->sp8), 1, 0, 0, 0);
    }
}

VERIFY(0x02706084, func_02706084);
