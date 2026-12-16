#include "paintsplash.h"

struct Quad0255CCC4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

struct Result0255CCC4 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct MutexHolder0255CCC4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Quad0255CCC4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Quad0255CCC4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Quad0255CCC4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Quad0255CCC4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Result0255CCC4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(MutexHolder0255CCC4, mField0x14, 0x14);

static u32 processQuad_0255CCC4(Quad0255CCC4* self)
{
    PAINTSPLASH_FUNC(0x0255CCC4, u32, self);
    gabi::Local<Quad0255CCC4> local;
    *local.get() = *self;
    u32 result = gabi::call<u32>(0x0255AF94, local.get());
    u32 lockResult = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu & ~3u));
    gabi::at<MutexHolder0255CCC4>(lockResult)->mField0x14 = 1u; u32 value = gabi::at<Result0255CCC4>(result)->mField0x4.get();
    if ((value & 0x80000000u) == 0)
        return gabi::call<u32>(0x02223318, gabi::load<u32>(0x100B5F58u & ~3u), value);
    return 0u;
}

VERIFY(0x0255CCC4, processQuad_0255CCC4);
