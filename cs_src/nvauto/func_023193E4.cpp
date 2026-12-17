#include "paintsplash.h"

static void func_023193E4(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023193E4, void, arg0);
    if (gabi::call<s32>(0x02314B90, arg0) == 0 && gabi::call<s32>(0x02317910, arg0) == 0) {
        gabi::call<s32>(0x023191D4, 5, arg0, 0);
    }
    if (gabi::call<s32>(0x02317928, arg0) != 0) {
        if (gabi::call<s32>(0x0231793C, arg0) != 0 && gabi::load<s32>(gabi::call<s32>(0x0226096C, arg0) + 0x20) != 0 && gabi::load<s32>(gabi::call<s32>(0x0226096C, arg0) + 0x20) != 6) {
            gabi::call<s32>(0x023191D4, 4, arg0, 0);
            return;
        }
        if (gabi::load<s32>(gabi::call<s32>(0x0226096C, arg0) + 0x20) == 6) {
            gabi::call<s32>(0x023191D4, 0, arg0, 0);
        }
    }
}

VERIFY(0x023193E4, func_023193E4);
