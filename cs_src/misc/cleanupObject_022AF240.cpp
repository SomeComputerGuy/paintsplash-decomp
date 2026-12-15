#include "paintsplash.h"

struct CleanupObject022AF240 {
    u8 _pad0x70[0x70];
    be<u32> mField0x70;
    be<u32> mField0x74;
};

PAINTSPLASH_OFFSET(CleanupObject022AF240, mField0x70, 0x70);
PAINTSPLASH_OFFSET(CleanupObject022AF240, mField0x74, 0x74);

static void cleanupObject_022AF240(CleanupObject022AF240* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x022AF240, void, self, flags);
    if (self == nullptr) return; u32 field74 = self->mField0x74; self->mField0x70 = 0x1002E240u;
    if (field74 != 0) {
        gabi::call<void>(0x02287330u, gabi::load<u32>(0x100B497Cu), field74);
        self->mField0x74 = 0;
    }
    gabi::call<void>(0x022AE70Cu, self, 0u);
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x022AF240, cleanupObject_022AF240);
