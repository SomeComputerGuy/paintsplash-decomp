#include "paintsplash.h"
#include "g_globals.h"

struct Vec3_0255B074 {
    be<f32> mX;
    be<f32> mY;
    be<f32> mZ;
};

PAINTSPLASH_OFFSET(Vec3_0255B074, mX, 0x00);
PAINTSPLASH_OFFSET(Vec3_0255B074, mY, 0x04);
PAINTSPLASH_OFFSET(Vec3_0255B074, mZ, 0x08);

static void callVirtualB4WithFloats_0255B074(u32 self, Vec3_0255B074* argument)
{
    PAINTSPLASH_FUNC(0x0255B074, void, self, argument);
    u32 obj = gabi::call<u32>(0x0226DBCC, self);
    u32 holder = gabi::load<u32>(obj + 0x974u);
    u32 fn = gabi::load<u32>(holder + 0xB4u);
    gabi::call_ptr<void>(fn, obj, argument->mX.get(), argument->mY.get(), argument->mZ.get());
    u32 globalHolder = g_100B5F3C.get();
    u32 unlocked = gabi::call<u32>(0x0211CF98, globalHolder);
    gabi::store<u32>(unlocked + 0x14u, 1u);

}

VERIFY(0x0255B074, callVirtualB4WithFloats_0255B074);
