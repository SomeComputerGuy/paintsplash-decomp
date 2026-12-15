#include "paintsplash.h"

struct Obj02150540 {
    u8 _pad0x0[0x1];
    be<u8> mField0x1;
};

PAINTSPLASH_OFFSET(Obj02150540, mField0x1, 0x1);

static u32 callIfField0x1Set_02150540(u32 object, u32 argument)
{
    PAINTSPLASH_FUNC(0x02150540, u32, object, argument);
    u32 first = gabi::call<u32>(0x02414A40, object + 0x2F0u);
    u32 second = gabi::call<u32>(0x02134AD0, first);
    Obj02150540* target = gabi::at<Obj02150540>(second);
    if (target->mField0x1 == 0)
        return second;
    return gabi::call<u32>(0x02163178, second, argument);
}

VERIFY(0x02150540, callIfField0x1Set_02150540);
