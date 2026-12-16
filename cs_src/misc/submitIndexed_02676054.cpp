#include "paintsplash.h"

struct Self02676054 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
    u8 _pad0x8[4];
    be<u32> mField0xC;
};

struct Local02676054 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self02676054, mField0xC, 0xC);

static void submitIndexed_02676054(Self02676054* self)
{
    PAINTSPLASH_FUNC(0x02676054, void, self);
    gabi::FrameLocal<Local02676054> local(sizeof(Local02676054));
    local->mField0x0 = self->mField0x4; local->mField0x4 = self->mField0xC;
    gabi::call<void>(0x02230214, gabi::load<u32>(0x100B5F28u), local.get(), 2u);
    u32 manager = gabi::load<u32>(0x100B5F28u);
    u32 index = gabi::load<u8>(manager + 0x2F0u);
    u32 element = gabi::load<u32>(manager + 0x2ECu) + index * 0xE8u;
    gabi::call<void>(0x02232D88, element, 0u, 0u);
}

VERIFY(0x02676054, submitIndexed_02676054);
