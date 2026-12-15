#include "paintsplash.h"

struct PrimaryHolder025730FC {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
};

PAINTSPLASH_OFFSET(PrimaryHolder025730FC, mField0x08, 0x08);

struct HandlerResult025730FC {
    be<u32> mField0x00;
    u8 _pad0x14[0x14 - 0x04];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(HandlerResult025730FC, mField0x14, 0x14);

struct SingletonFlag025730FC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(SingletonFlag025730FC, mField0x14, 0x14);

static void updateSingleton_025730FC(PrimaryHolder025730FC* self)
{
    PAINTSPLASH_FUNC(0x025730FC, void, self);
    u32 combined = self->mField0x00 | self->mField0x04;
    u32 leadingZeros = combined != 0 ? (u32)__builtin_clz(combined) : 32u;
    u32 rotated = ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu;
    if (rotated == 0) {
        u32 handler = gabi::call<u32>(0x02414A40, self);
        if ((s32)handler != 0) {
            HandlerResult025730FC* handlerObj = gabi::at<HandlerResult025730FC>(handler);
            if ((s32)handlerObj->mField0x00 != 0 && handlerObj->mField0x14 == self->mField0x08) {
                u32 mid = gabi::call<u32>(0x0226DBCC, self);
                u32 next = gabi::call<u32>(0x0225A598, mid);
                gabi::call<void>(0x02301F98, gabi::load<u32>(0x100B5F20u), next);
            }
        }
    }
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<SingletonFlag025730FC>(singleton)->mField0x14 = 1u;
}

VERIFY(0x025730FC, updateSingleton_025730FC);
