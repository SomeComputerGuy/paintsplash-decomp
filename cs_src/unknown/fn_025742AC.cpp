#include "paintsplash.h"

struct FieldAt0x6 {
    u8 _pad0x6[0x6];
    be<u16> mField0x6;
};

PAINTSPLASH_OFFSET(FieldAt0x6, mField0x6, 0x6);

static u32 fn_025742AC(u32 arg3)
{
    PAINTSPLASH_FUNC(0x025742AC, u32, arg3);
    u32 pointer = gabi::call<u32>(0x0211E564, arg3);
    pointer = gabi::call<u32>(0x02203624, pointer);
    if (pointer == 0) {
        return 0;
    }
    return gabi::at<FieldAt0x6>(pointer)->mField0x6;
}

VERIFY(0x025742AC, fn_025742AC);
