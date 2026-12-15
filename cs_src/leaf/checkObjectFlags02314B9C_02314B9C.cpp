#include "paintsplash.h"

struct Self02314B9C {
    u8 _pad0x1024[0x1024];
    be<u8> mField0x1024;
};

PAINTSPLASH_OFFSET(Self02314B9C, mField0x1024, 0x1024);

static u32 checkObjectFlags02314B9C(Self02314B9C* self)
{
    PAINTSPLASH_FUNC(0x02314B9C, u32, self);
    if (self->mField0x1024 != 0) {
        return gabi::ea(self);
    }
    u32 result = gabi::call<u32>(0x02313D94, gabi::at<u8>(gabi::ea(self) + 0x101Eu));
    if (result == 0) {
        return result;
    }
    result = gabi::call<u32>(0x02314B90, self);
    if (result == 0) {
        result = gabi::call<u32>(0x02313D94, gabi::at<u8>(gabi::ea(self) + 0x1021u));
        if (result != 0) {
            return result;
        }
    }
    return gabi::call<u32>(0x023191D4, 7u, self, 0u);
}

VERIFY(0x02314B9C, checkObjectFlags02314B9C);
