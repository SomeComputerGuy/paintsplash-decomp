#include "paintsplash.h"

struct Vec0251918C {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
    be<u32> mW;
};

PAINTSPLASH_SIZE(Vec0251918C, 0x10);
PAINTSPLASH_OFFSET(Vec0251918C, mW, 0xC);

struct Local0251918C {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
    be<u32> mW;
};

static void update0251918C(Vec0251918C* src, u32 paramA, u32 paramB)
{
    PAINTSPLASH_FUNC(0x0251918C, void, src, paramA, paramB);
    gabi::FrameLocal<Local0251918C> local(sizeof(Local0251918C));
    local->mX = src->mX, local->mY = src->mY, local->mZ = src->mZ, local->mW = src->mW;
    u32 result = gabi::call<u32>(0x0226DBCC, local.get());
    u32 flagObj = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3C));
    gabi::store<u32>(flagObj + 0x14, 1);
    u32 inner = gabi::call<u32>(0x0211E564, paramA);
    gabi::call<void>(0x02263F38, result, inner, paramB);
}

VERIFY(0x0251918C, update0251918C);
