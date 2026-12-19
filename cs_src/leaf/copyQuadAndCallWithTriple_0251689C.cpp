#include "paintsplash.h"
#include "g_globals.h"

struct QuadSource0251689C {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};
PAINTSPLASH_OFFSET(QuadSource0251689C, mWord0x0C, 0x0C);

struct FloatTriple0251689C {
    be<f32> mFloat0x00;
    be<f32> mFloat0x04;
    be<f32> mFloat0x08;
};
PAINTSPLASH_OFFSET(FloatTriple0251689C, mFloat0x08, 0x08);

struct GlobalMark0251689C {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark0251689C, mValue0x14, 0x14);

static u32 copyQuadAndCallWithTriple_0251689C(QuadSource0251689C* source, FloatTriple0251689C* triple)
{
    PAINTSPLASH_FUNC(0x0251689C, u32, source, triple);
    gabi::Local<QuadSource0251689C> local;
    local->mWord0x00 = source->mWord0x00, local->mWord0x04 = source->mWord0x04, local->mWord0x08 = source->mWord0x08, local->mWord0x0C = source->mWord0x0C;
    u32 transformed = gabi::call<u32>(0x0226DBCC, local.get());
    f32 first = triple->mFloat0x00, second = triple->mFloat0x04, third = triple->mFloat0x08;
    gabi::call<u32>(0x0225CDF0, transformed, first, second, third);
    gabi::call<u32>(0x022609FC, transformed);
    GlobalMark0251689C* mark = gabi::call<GlobalMark0251689C*>(0x0211CF98, (u32)g_100B5F3C.get());
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x0251689C, copyQuadAndCallWithTriple_0251689C);
