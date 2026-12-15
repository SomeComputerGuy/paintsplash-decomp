#include "paintsplash.h"

struct Linked0225A624 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
    be<u32> mField0x8;
};

struct Result0225A624 {
    be<s32> mField0x0;
    u8 _pad0x4[0x10];
    be<u32> mField0x14;
};

struct Host0225A624 {
    u8 _pad0x0[0x8A4];
    be<u32> mLinked0x8A4;
};

PAINTSPLASH_OFFSET(Linked0225A624, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Linked0225A624, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(Linked0225A624, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Result0225A624, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Result0225A624, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Host0225A624, mLinked0x8A4, 0x8A4);

static u32 validateLinkedField0225A624(Host0225A624* self)
{
    PAINTSPLASH_FUNC(0x0225A624, u32, self);
    u32 result = 0;
    if (self->mLinked0x8A4 == 0) {
        return result;
    }
    Linked0225A624* linked = gabi::at<Linked0225A624>(self->mLinked0x8A4);
    u32 combined = linked->mFirst0x0 | linked->mSecond0x4;
    u32 leadingZeros = combined != 0 ? (u32)__builtin_clz(combined) : 32u;
    u32 rotated = (leadingZeros << 27) | (leadingZeros >> 5);
    if ((rotated & 0x7FFFFFFu) != 0) {
        return result;
    }
    u32 checkedAddress = gabi::call<u32>(0x02414A40, linked);
    if ((s32)checkedAddress == 0) {
        return result;
    }
    Result0225A624* checked = gabi::at<Result0225A624>(checkedAddress);
    if (checked->mField0x0 == 0) {
        return result;
    }
    if (checked->mField0x14 == linked->mField0x8) {
        result = 1;
    }
    return result & 0xFFu;
}

VERIFY(0x0225A624, validateLinkedField0225A624);
