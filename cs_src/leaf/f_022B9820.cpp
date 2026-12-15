#include "paintsplash.h"

struct U32x5At022B9820 {
    be<u32> mValues[5];
};

PAINTSPLASH_OFFSET(U32x5At022B9820, mValues, 0x0);

static u32 f_022B9820(u32 base)
{
    PAINTSPLASH_FUNC(0x022B9820, u32, base);
    U32x5At022B9820* values = gabi::at<U32x5At022B9820>(base + 0xAB004u);
    if (values->mValues[0] == 0 && values->mValues[1] == 0 && values->mValues[2] == 0 &&
        values->mValues[3] == 0 && values->mValues[4] == 0) {
        return 1;
    }
    return 0;
}

VERIFY(0x022B9820, f_022B9820);
