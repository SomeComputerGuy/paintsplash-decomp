#include "paintsplash.h"

static void func_026DEE6C()
{
    PAINTSPLASH_FUNC(0x026DEE6C, void);
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    if ((s32)gabi::load<u8>(0x100CE584u) != 0) {
        gabi::call<void>(0x026DDFBC);
        gabi::call<void>(0x026DE37C);
        gabi::call<void>(0x026DE1F0, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x026DDFBC);
        gabi::call<void>(0x026DE8E0, (s32)gabi::cpu->r[3]);
        callRet0 = gabi::call<s32>(0x026D5C78);
        gabi::call<void>(0x026DE8E8, callRet0);
        gabi::call<void>(0x026DA4E0);
        gabi::call<void>(0x026DE93C, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x026F4314);
        gabi::call<void>(0x027012CC, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x026DBD48);
        gabi::call<void>(0x026DEA90, (s32)gabi::cpu->r[3]);
        if (gabi::load<s32>(0x100D2600u) == 0) {
            gabi::store<s32>(0x100D2600u, 1);
            gabi::call<void>(0x026DABF0, 0x100D1D10);
            gabi::call<void>(0x0274626C, 0x100CE4EC);
        }
        gabi::call<void>(0x026DEB18, 0x100D1D10);
        if ((s32)gabi::load<u8>(0x100CE588u) != 0) {
            callRet1 = gabi::call<s32>(0x026D5C78);
            gabi::store<s32>(callRet1 + 0x980, 0);
            gabi::call<void>(0x026DECB8, gabi::load<s32>(0x100CE57Cu));
            gabi::store<u8>(0x100CE588u, 0u);
        }
        callRet2 = gabi::call<s32>(0x026D5C78);
        gabi::call<void>(0x026DEDAC, callRet2);
        gabi::call<void>(0x026D2DC4);
        gabi::call<void>(0x026DEE2C, (s32)gabi::cpu->r[3]);
        gabi::call<void>(0x026DD398);
        gabi::call<void>(0x026DEE2C, (s32)gabi::cpu->r[3]);
        gabi::store<u8>(0x100CE584u, 0u); gabi::store<s8>(0x100CE587u, (s8)0);
    }
}

VERIFY(0x026DEE6C, func_026DEE6C);
