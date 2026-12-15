#include "paintsplash.h"

struct PairOut0228850C {
    be<u16> mInitializedResult0x0;
    be<u8> mMode0x2;
    u8 _pad0x3[0x1];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(PairOut0228850C, mMode0x2, 0x2);
PAINTSPLASH_OFFSET(PairOut0228850C, mField0x4, 0x4);

static u32 initializePair_0228850C(u32 object, u32 first, u32 second, PairOut0228850C* out)
{
    PAINTSPLASH_FUNC(0x0228850C, u32, object, first, second, out);
    u8 mode = out->mMode0x2;
    u32 result;
    if (mode == 0) {
        result = gabi::call<u32>(0x022884C0, gabi::at<u8>(first + 4u), second);
    } else {
        result = gabi::call<u32>(0x02288460, gabi::at<u8>(first + 4u), second, gabi::at<u8>(gabi::ea(out) + 4u));
    }
    out->mInitializedResult0x0 = (u16)((1u << 8) | (u8)result);
    return result;
}

VERIFY(0x0228850C, initializePair_0228850C);
