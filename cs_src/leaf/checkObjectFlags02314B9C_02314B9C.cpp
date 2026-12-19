#include "paintsplash.h"
#include "Class_10036FB4.h"

static u32 checkObjectFlags02314B9C(Class_10036FB4* self)
{
    PAINTSPLASH_FUNC(0x02314B9C, u32, self);
    if (self->field_0x1024 != 0) {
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
