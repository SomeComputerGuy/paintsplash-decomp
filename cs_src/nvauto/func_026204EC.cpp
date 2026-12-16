#include "paintsplash.h"

struct Stack8_026204EC {
    u8 mBytes[0x4];
};

static void func_026204EC(s32 arg0, s32 arg1, f32 farg0, f32 farg1, f32 farg2)
{
    PAINTSPLASH_FUNC(0x026204EC, void, arg0, arg1, farg0, farg1, farg2);
    gabi::Local<Stack8_026204EC> sp8;

    gabi::store<s32>(gabi::ea(sp8.get()), gabi::call<s32>(0x0261FF54, 0, arg1, farg0, farg1, farg2));
    gabi::call<s32>(0x02626738, arg0 + 4, (s32)gabi::ea(sp8.get()));
}

VERIFY(0x026204EC, func_026204EC);
