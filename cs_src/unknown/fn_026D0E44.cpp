#include "paintsplash.h"

struct FieldAt0x3C {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(FieldAt0x3C, mField0x3C, 0x3C);

static u32 fn_026D0E44(u32 self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x026D0E44, u32, self, arg4);
    u32 field = gabi::at<FieldAt0x3C>(self)->mField0x3C;
    u32 value = gabi::call<u32>(0x026D046C, field, arg4);
    if (value == 0) {
        return 0;
    }
    return gabi::call<u32>(0x026D0CC0, value);
}

VERIFY(0x026D0E44, fn_026D0E44);
