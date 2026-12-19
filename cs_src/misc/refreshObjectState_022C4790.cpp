#include "paintsplash.h"
#include "Class_022C4790.h"
#include "g_globals.h"

static void refreshObjectState_022C4790(Class_022C4790* self)
{
    PAINTSPLASH_FUNC(0x022C4790, void, self);
    u32 linked = self->mLinked0x9A4;
    u32 linkedField4 = gabi::load<u32>(linked + 4u); u32 argument = 0x100311A0u;
    if (linkedField4 == 0) argument = gabi::load<u32>(gabi::load<u32>(linked + 8u) + 8u);
    gabi::call<void>(0x022683A0u, self, argument);
    u32 subObject = gabi::call<u32>(0x0226846Cu, self);
    gabi::call<void>(0x0224FDF8u, subObject);
    f32 base = gabi::call<f32>(0x0226132Cu, self);
    f32 scaled = gabi::fmuls_ppc(base, g_1003118C.get());
    gabi::call<void>(0x02263498u, self, scaled);
    gabi::call<void>(0x022C46F0u, self);
}

VERIFY(0x022C4790, refreshObjectState_022C4790);
