#include "paintsplash.h"

struct Created02349FE0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Created02349FE0, mField0x0, 0);
PAINTSPLASH_OFFSET(Created02349FE0, mField0x18, 0x18);

static u32 createWithDefaults_02349FE0(u32 self, u32 arg1, u32 arg2)
{
    PAINTSPLASH_FUNC(0x02349FE0, u32, self, arg1, arg2);
    u32 target = self;
    if (target == 0u) {
        target = gabi::call<u32>(0x02413DAC, 0x1Cu);
        if (target == 0u) {
            return target;
        }
    }
    Created02349FE0* created = gabi::at<Created02349FE0>(target);
    gabi::call<void>(0x0274D65C, created, 0x10u);
    {
        u32 field = gabi::ea(created);
        gabi::store<u32>(field, 0x02349DECu);
        field += 4;
        gabi::store<u32>(field, 0x02349E40u);
        field += 4;
        gabi::store<u32>(field, 0x02349E8Cu);
        field += 4;
        gabi::store<u32>(field, 0x02349F60u);
        field += 4;
        gabi::store<u32>(field, arg1);
        field += 4;
        gabi::store<u32>(field, arg2);
        field += 4;
        gabi::store<u32>(field, 0u);
    }
    return target;
}

VERIFY(0x02349FE0, createWithDefaults_02349FE0);
