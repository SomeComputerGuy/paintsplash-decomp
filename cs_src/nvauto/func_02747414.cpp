#include "paintsplash.h"

struct Frame_02747414 {
    u8 sp17[0x1];
};

static void func_02747414(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02747414, void, arg0, arg1);
    gabi::Local<Frame_02747414> frame;
    s32 callRet0;

    gabi::store<s8>(gabi::ea(frame.get()->sp17), (s8)0);
    if (arg1 == 0 && (gabi::load<s32>(arg0 + 4) != 0 || (s32)gabi::load<u8>(arg0 + 0x1D) != 0x6F)) {
        gabi::store<s8>(arg0 + 0x13, (s8)0);
    }
    callRet0 = gabi::call<s32>(0x027473C4, arg0, arg1, (s32)gabi::ea(frame.get()->sp17));
    gabi::call<void>(0x027470B4, arg0, callRet0);
}

VERIFY(0x02747414, func_02747414);
