#include "paintsplash.h"

struct DoneTarget0253A448 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(DoneTarget0253A448, mField0x14, 0x14);

static void markAndApply_0253A448()
{
    PAINTSPLASH_FUNC(0x0253A448, void);
    gabi::at<DoneTarget0253A448>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)))->mField0x14 = 1;
    gabi::call<u32>(0x022A5000, gabi::load<u32>(0x100B5F24u));
}

VERIFY(0x0253A448, markAndApply_0253A448);
