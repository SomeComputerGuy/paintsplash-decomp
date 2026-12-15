#include "paintsplash.h"

struct Result0231CFA4 {
    u8 _pad0x50[0x50];
    be<u32> mField0x50;
};

struct Object0231CFA4 {
    u8 _pad0x97C[0x97C];
    be<u32> mField0x97C;
};

PAINTSPLASH_OFFSET(Result0231CFA4, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Object0231CFA4, mField0x97C, 0x97C);

static void checkFlagsAndNotify_0231CFA4(Object0231CFA4* self)
{
    PAINTSPLASH_FUNC(0x0231CFA4, void, self);
    Result0231CFA4* result = gabi::call<Result0231CFA4*>(0x0231B9C8, self);
    u32 flags = result->mField0x50.get();
    if (((flags >> 2) & 1u) == 0) {
        return;
    }
    if (((flags >> 3) & 1u) != 0) {
        return;
    }
    if ((self->mField0x97C.get() & 0x0626u) != 0) {
        return;
    }
    if ((flags & 1u) == 0) {
        return;
    }
    if (((flags >> 1) & 1u) == 0) {
        return;
    }
    gabi::call<void>(0x02262FB0, self);
    gabi::call<void>(0x02262EB4, self);
    gabi::call<void>(0x02262FC0, self);
    gabi::call<void>(0x02262F5C, self);
}

VERIFY(0x0231CFA4, checkFlagsAndNotify_0231CFA4);
