#include "paintsplash.h"
#include "g_globals.h"

struct Quad0251945C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct MutexHolder0251945C {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Quad0251945C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Quad0251945C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Quad0251945C, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Quad0251945C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(MutexHolder0251945C, mField0x14, 0x14);

static void processQuad_0251945C(Quad0251945C* self)
{
    PAINTSPLASH_FUNC(0x0251945C, void, self);
    gabi::Local<Quad0251945C> local;
    *local.get() = *self;
    u32 result = gabi::call<u32>(0x0226DBCC, local.get());
    gabi::call<f32>(0x02264614, result, 0u);
    u32 lockResult = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<MutexHolder0251945C>(lockResult)->mField0x14 = 1u;
}

VERIFY(0x0251945C, processQuad_0251945C);
