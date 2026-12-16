#include "paintsplash.h"

struct LogInnerCell021EF270 {
    be<u32> mField0x0;
};

struct LogInnerPtr021EF270 {
    gptr<LogInnerCell021EF270> mPtr;
};

struct LogInnerInner021EF270 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

struct LogInnerSelf021EF270 {
    gptr<LogInnerInner021EF270> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(LogInnerSelf021EF270, mField0x4, 0x4);
PAINTSPLASH_OFFSET(LogInnerSelf021EF270, mField0x8, 0x8);
PAINTSPLASH_OFFSET(LogInnerSelf021EF270, mField0xC, 0xC);

static constexpr u32 kLogInnerCell021EF270 = 0x100B5F60u;

static void logInner_021EF270(LogInnerSelf021EF270* self)
{
    PAINTSPLASH_FUNC(0x021EF270, void, self);
    gabi::call<void>(0x021EF050, self->mField0x0.get());
    LogInnerPtr021EF270* cell = gabi::at<LogInnerPtr021EF270>(kLogInnerCell021EF270);
    u32 obj = cell->mPtr->mField0x0; gabi::call<void>(0x0243C5D0, obj, 0x100224D0u, 0x100224CCu, 8);
    u32 obj2 = cell->mPtr->mField0x0; gabi::call<void>(0x0243C70C, obj2, self->mField0x0.get(), 0xCu, 0);
    u32 obj3 = cell->mPtr->mField0x0; gabi::call<void>(0x0243C834, obj3, 0); LogInnerInner021EF270* inner = self->mField0x0.get(); self->mField0x4 = inner->mField0x0, self->mField0x8 = inner->mField0x4, self->mField0xC = inner->mField0x8;
}

VERIFY(0x021EF270, logInner_021EF270);
