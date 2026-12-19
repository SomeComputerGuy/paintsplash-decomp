#include "paintsplash.h"
#include "g_globals.h"

struct Object0229B324 {
    be<u8> mByte0x0;
    be<u8> mByte0x1;
    u8 _pad0x2[2];
    be<f32> mFloat0x4;
    be<f32> mFloat0x8;
    be<f32> mFloat0xC;
    be<f32> mFloat0x10;
};

struct Entry0229B324 {
    u32 mAddress;
    bool mIsByte;
};

PAINTSPLASH_OFFSET(Object0229B324, mFloat0x4, 0x4);
PAINTSPLASH_OFFSET(Object0229B324, mFloat0x8, 0x8);
PAINTSPLASH_OFFSET(Object0229B324, mFloat0xC, 0xC);
PAINTSPLASH_OFFSET(Object0229B324, mFloat0x10, 0x10);
PAINTSPLASH_SIZE(Object0229B324, 0x14);

static void initFloatObject_0229B324(u32 self)
{
    PAINTSPLASH_FUNC(0x0229B324, void, self);
    u32 target = self;
    if (target == 0u) {
        target = gabi::call<u32>(0x02413DACu, 0x14u);
        if (target == 0u) return;
    }
    Object0229B324* object = gabi::at<Object0229B324>(target);
    for (Entry0229B324 entry : {Entry0229B324{gabi::ea(object), true}, Entry0229B324{gabi::ea(object) + 4u, false}, Entry0229B324{gabi::ea(object) + 0x10u, false}, Entry0229B324{gabi::ea(object) + 8u, false}, Entry0229B324{gabi::ea(object) + 1u, true}, Entry0229B324{gabi::ea(object) + 0xCu, false}}) {
        if (entry.mIsByte) gabi::store<u8>(entry.mAddress, 0u);
        else gabi::store<f32>(entry.mAddress, g_1002BD20.get());
    }
}

VERIFY(0x0229B324, initFloatObject_0229B324);
