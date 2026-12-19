#include "paintsplash.h"
#include "Class_10036FB4.h"
#include "g_globals.h"

static void func_02317314(Class_10036FB4* arg0)
{
    PAINTSPLASH_FUNC(0x02317314, void, arg0);
    u32 temp_r12;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;

    temp_r12 = arg0->field_0x1014.get();
    if (temp_r12 >= 1) {
        if (temp_r12 != 1) {
            return;
        }
        gabi::call<void>(0x02317234, gabi::ea(arg0));
        gabi::call_ptr<void>(gabi::load<u32>(arg0->field_0x974.get() + 0x2C), gabi::ea(arg0));
        gabi::call<void>(0x02260490, gabi::ea(arg0));
        return;
    }
    gabi::call<void>(0x02314B9C, gabi::ea(arg0));
    gabi::call<void>(0x02314C04, gabi::ea(arg0));
    gabi::call<void>(0x022674BC, gabi::ea(arg0));
    gabi::call<void>(0x02267880, gabi::ea(arg0));
    gabi::call<void>(0x0225F9C4, gabi::ea(arg0));
    if ((s32)arg0->mFlag0x9B8.get() != 0) {
        gabi::call<void>(0x02313CB0, gabi::ea(arg0) + 0xA00, (s32)arg0->field_0x9C0.get());
        gabi::call<void>(0x02314CAC, gabi::ea(arg0));
        gabi::call<void>(0x02314F18, gabi::ea(arg0));
        gabi::call<void>(0x0225FA54, gabi::ea(arg0));
        gabi::call<void>(0x023156E0, gabi::ea(arg0));
        gabi::call<void>(0x02315758, gabi::ea(arg0));
        gabi::call<void>(0x023161B4, gabi::ea(arg0));
        gabi::call<void>(0x02316220, gabi::ea(arg0));
        gabi::call<void>(0x023164F0, gabi::ea(arg0));
        gabi::call<void>(0x02316788, gabi::ea(arg0));
        gabi::call<void>(0x02316F00, gabi::ea(arg0));
        gabi::call<void>(0x02317128, gabi::ea(arg0));
        gabi::call<void>(0x0224BB88, gabi::ea(arg0) + 0xD38, gabi::ea(arg0));
        callRet0 = gabi::call<s32>(0x02314D50, gabi::ea(arg0), 1);
        if (callRet0 != 0) {
            goto block_7;
        }
        goto block_8;
    }
    gabi::call<void>(0x02313CB0, gabi::ea(arg0) + 0xA00, (s32)arg0->field_0x9BC.get());
    gabi::call<void>(0x02314CAC, gabi::ea(arg0));
    gabi::call<void>(0x02314F18, gabi::ea(arg0));
    gabi::call<void>(0x0225FA54, gabi::ea(arg0));
    gabi::call<void>(0x023156E0, gabi::ea(arg0));
    gabi::call<void>(0x02315758, gabi::ea(arg0));
    gabi::call<void>(0x023161B4, gabi::ea(arg0));
    gabi::call<void>(0x02316220, gabi::ea(arg0));
    gabi::call<void>(0x023164F0, gabi::ea(arg0));
    gabi::call<void>(0x02316788, gabi::ea(arg0));
    gabi::call<void>(0x02316F00, gabi::ea(arg0));
    gabi::call<void>(0x02317128, gabi::ea(arg0));
    gabi::call<void>(0x0224BB88, gabi::ea(arg0) + 0xD38, gabi::ea(arg0));
    callRet1 = gabi::call<s32>(0x02314D50, gabi::ea(arg0), 1);
    if (callRet1 != 0) {
block_7:
        if ((s32)arg0->field_0x102D.get() != 0) {
            goto block_8;
        }
    } else {
block_8:
        callRet2 = gabi::call<s32>(0x02314B90, gabi::ea(arg0));
        if (callRet2 != 0) {
            gabi::call<void>(0x0226195C, gabi::ea(arg0), g_10036F44.get());
        }
    }
    gabi::call<void>(0x022623D4, gabi::ea(arg0), g_10036F44.get());
}

VERIFY(0x02317314, func_02317314);
