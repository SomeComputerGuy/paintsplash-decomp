#include "paintsplash.h"
#include "Class_0251A51C.h"
#include "g_globals.h"

struct Local0251A51C {
    be<u32> mX;
    be<u32> mY;
    be<u32> mZ;
    be<u32> mW;
};

static u32 update0251A51C(Class_0251A51C* src, u32 param)
{
    PAINTSPLASH_FUNC(0x0251A51C, u32, src, param);
    u32 flagObj = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(flagObj + 0x14, 1);
    gabi::FrameLocal<Local0251A51C> local(sizeof(Local0251A51C));
    local->mX = src->field_0x0, local->mY = src->field_0x4, local->mZ = src->field_0x8, local->mW = src->field_0xC;
    u32 result = gabi::call<u32>(0x0226DBCC, local.get());
    u32 inner = gabi::call<u32>(0x0211E564, param);
    u32 called = gabi::call<u32>(0x0225A598, result);
    u32 value = gabi::call<u32>(0x021C7C84, called, inner);
    return ((value >> 31) & 1) ^ 1;
}

VERIFY(0x0251A51C, update0251A51C);
