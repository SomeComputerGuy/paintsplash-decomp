#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object0270FF04);
struct Result0270FF04 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Result0270FF04, mField0x0, 0x0);

static Result0270FF04* storeValueAt0270FEF4Result_0270FF04(Object0270FF04* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0270FF04, Result0270FF04*, self, value);
    Result0270FF04* result = gabi::call<Result0270FF04*>(0x0270FEF4, self);
    result->mField0x0 = value;
    return result;
}

VERIFY(0x0270FF04, storeValueAt0270FEF4Result_0270FF04);
