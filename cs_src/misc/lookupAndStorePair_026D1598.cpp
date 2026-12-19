#include "paintsplash.h"
#include "Class_026D1598.h"

struct OutPair026D1598 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

static u32 lookupAndStorePair_026D1598(Class_026D1598* self, u32 arg2, OutPair026D1598* out)
{
    PAINTSPLASH_FUNC(0x026D1598, u32, self, arg2, out);
    u32 found = gabi::call<u32>(0x026D0688, self->field_0x3C.get(), arg2);
    if (found == 0) {
        return 0;
    }
    out->mField0x0 = gabi::load<u32>(found);
    out->mField0x4 = gabi::call<u32>(0x026D1530, found);
    return 1;
}

VERIFY(0x026D1598, lookupAndStorePair_026D1598);
