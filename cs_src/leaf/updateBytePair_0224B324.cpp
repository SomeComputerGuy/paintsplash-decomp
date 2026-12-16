#include "paintsplash.h"

struct ThirdArg0224B324 {
    u8 _opaque;
};

struct Object0224B324 {
    u8 _pad0x118[0x118];
    be<u8> mByte0x118;
    be<u8> mByte0x119;
};

PAINTSPLASH_OFFSET(Object0224B324, mByte0x118, 0x118);
PAINTSPLASH_OFFSET(Object0224B324, mByte0x119, 0x119);

static u32 updateBytePair_0224B324(u32 unused, Object0224B324* object, ThirdArg0224B324* third)
{
    PAINTSPLASH_FUNC(0x0224B324, u32, unused, object, third);
    if (object->mByte0x119.get() != 0) return 1u;
    if (third != nullptr) {
        if (gabi::call<s32>(0x02320730, third) != 0 && gabi::call<s32>(0x02320F20, third) != 0 && gabi::call<s32>(0x02320F44, third) != 0) {
            return (object->mByte0x118 = 1u, (u32)object->mByte0x119.get());
        }
    }
    if (object->mByte0x118.get() != 0) object->mByte0x119 = 1u;
    return (object->mByte0x118 = 0u, (u32)object->mByte0x119.get());
}

VERIFY(0x0224B324, updateBytePair_0224B324);
