#include "paintsplash.h"

static void copyGlobalFloat100163ECTo100D57A4_0211F71C()
{
    PAINTSPLASH_FUNC(0x0211F71C, void);
    gabi::store<f32>(0x100D57A4u, gabi::load<f32>(0x100163ECu));
}

VERIFY(0x0211F71C, copyGlobalFloat100163ECTo100D57A4_0211F71C);
