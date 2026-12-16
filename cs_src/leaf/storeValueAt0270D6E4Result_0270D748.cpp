#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0270D748);
struct Result0270D748 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Result0270D748, mField0x18, 0x18);

static Result0270D748* storeValueAt0270D6E4Result_0270D748(Object0270D748* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0270D748, Result0270D748*, self, value);
    Result0270D748* result = gabi::call<Result0270D748*>(0x0270D6E4, self);
    result->mField0x18 = value;
    return result;
}

VERIFY(0x0270D748, storeValueAt0270D6E4Result_0270D748);
