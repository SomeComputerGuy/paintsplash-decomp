#include "paintsplash.h"

struct QuadSource0251C4AC {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};
PAINTSPLASH_OFFSET(QuadSource0251C4AC, mWord0x0C, 0x0C);

struct GlobalMark0251C4AC {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark0251C4AC, mValue0x14, 0x14);

static u32 copyQuadAndCallWithGlobalFloat_0251C4AC(QuadSource0251C4AC* source, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0251C4AC, u32, source, arg4, arg5);
    gabi::Local<QuadSource0251C4AC> local;
    local->mWord0x00 = source->mWord0x00, local->mWord0x04 = source->mWord0x04, local->mWord0x08 = source->mWord0x08, local->mWord0x0C = source->mWord0x0C;
    u32 transformed = gabi::call<u32>(0x0226DBCC, local.get()); f32 scale = gabi::load<f32>(0x1006C3BCu);
    gabi::call<u32>(0x02515D84, transformed, arg4, scale, arg5, 0u);
    GlobalMark0251C4AC* mark = gabi::call<GlobalMark0251C4AC*>(0x0211CF98, (u32)gabi::load<u32>(0x100B5F3Cu));
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x0251C4AC, copyQuadAndCallWithGlobalFloat_0251C4AC);
