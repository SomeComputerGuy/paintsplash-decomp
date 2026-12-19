#include "paintsplash.h"
#include "Class_020A57FC.h"

static s32 func_020A57FC(Class_020A57FC* arg0)
{
    PAINTSPLASH_FUNC(0x020A57FC, s32, arg0);
    s32 temp_r30;
    s32 var_r12;
    s32 callRet0;

    if ((s32)arg0->field_0x10.get() != 0 || ((temp_r30 = (s32)arg0->field_0x78.get() + 0x3C), gabi::call<s32>(0x020A7280, temp_r30) == 0 != 0)) {
        return 0;
    }
    if (gabi::load<s32>(temp_r30 + 0xC) & 0x80000000u) {
        return gabi::load<s32>(arg0->field_0x15C.get());
    }
    callRet0 = gabi::call<s32>(0x020F8968, (s32)arg0->field_0x78.get());
    if (callRet0 != 0) {
        var_r12 = 0;
        if (gabi::load<s32>((s32)arg0->field_0x78.get() + 0xA4) != 0) {
            var_r12 = 1;
        }
        return gabi::load<s32>(var_r12 * 4 + (s32)arg0->field_0x14C.get());
    }
    return (s32)arg0->field_0x160.get();
}

VERIFY(0x020A57FC, func_020A57FC);
