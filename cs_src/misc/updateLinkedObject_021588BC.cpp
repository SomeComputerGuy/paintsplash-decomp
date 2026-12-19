#include "paintsplash.h"
#include "Class_02154A00.h"

struct LocalPair021588BC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(LocalPair021588BC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(LocalPair021588BC, mField0x4, 0x4);

static void updateLinkedObject021588BC(Class_02154A00* self)
{
    PAINTSPLASH_FUNC(0x021588BC, void, self);
    if ((self->field_0x218 | self->field_0x21C) == 0) {
        return;
    }
    if (gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x218u) == 0) {
        return;
    }
    u32 locked = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x218u);
    u32 singleton = gabi::call<u32>(0x02134AD0, locked);
    u32 entry = gabi::load<u32>(singleton + gabi::load<u32>(singleton + 0x57CCu) * 0x28u + 0x38u);
    u32 vtable = gabi::load<u32>(entry + 0x24u);
    u32 called = gabi::call_ptr<u32>(gabi::load<u32>(vtable + 0xB4u), entry);
    gabi::FrameLocal<LocalPair021588BC> local(8u);
    local->mField0x0 = gabi::load<u32>(called + 0x98u), local->mField0x4 = gabi::load<u32>(called + 0x9Cu);
    u32 result = gabi::call<u32>(0x02414A40, local.get());
    gabi::call<void>(0x025A5524, result, 1u, 0u);
}

VERIFY(0x021588BC, updateLinkedObject021588BC);
