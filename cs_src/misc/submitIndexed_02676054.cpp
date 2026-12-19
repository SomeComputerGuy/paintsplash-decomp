#include "paintsplash.h"
#include "Class_02675BC0.h"
#include "g_globals.h"

struct Local02676054 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

static void submitIndexed_02676054(Class_02675BC0* self)
{
    PAINTSPLASH_FUNC(0x02676054, void, self);
    gabi::FrameLocal<Local02676054> local(sizeof(Local02676054));
    local->mField0x0 = self->field_0x4; local->mField0x4 = self->field_0xC;
    gabi::call<void>(0x02230214, g_100B5F28.get(), local.get(), 2u);
    u32 manager = g_100B5F28.get();
    u32 index = gabi::load<u8>(manager + 0x2F0u);
    u32 element = gabi::load<u32>(manager + 0x2ECu) + index * 0xE8u;
    gabi::call<void>(0x02232D88, element, 0u, 0u);
}

VERIFY(0x02676054, submitIndexed_02676054);
