#include "paintsplash.h"

struct CopiedQuad02588080 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(CopiedQuad02588080, mField0x0, 0x0);
PAINTSPLASH_OFFSET(CopiedQuad02588080, mField0x4, 0x4);
PAINTSPLASH_OFFSET(CopiedQuad02588080, mField0x8, 0x8);
PAINTSPLASH_OFFSET(CopiedQuad02588080, mField0xC, 0xC);

static u32 copyAndApply_02588080()
{
    PAINTSPLASH_FUNC(0x02588080, u32);
    gabi::Local<CopiedQuad02588080> first;
    gabi::Local<CopiedQuad02588080> second;
    CopiedQuad02588080* source = first.get(); CopiedQuad02588080* copied = second.get(); u32 globalValue = gabi::load<u32>(0x100B5F7Cu); gabi::call<void>(0x025E4910u, source, globalValue, 0u);
    u32 applied = gabi::call<u32>(0x025E6070u, globalValue, (copied->mField0x0 = source->mField0x0, copied->mField0x4 = source->mField0x4, copied->mField0x8 = source->mField0x8, copied->mField0xC = source->mField0xC, copied));
    u32 manager = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(manager + 0x14u, 1u);
    return applied;
}

VERIFY(0x02588080, copyAndApply_02588080);
