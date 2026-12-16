#include "paintsplash.h"

static void toggleGlobal_02505B90()
{
    PAINTSPLASH_FUNC(0x02505B90, void);
    u32 flagged = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(flagged + 0x14u,
                     gabi::call<u32>(0x0223E69C, gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188u) + 4u) + 0x1BCu))) ^ 1u);
}

VERIFY(0x02505B90, toggleGlobal_02505B90);
