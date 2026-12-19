#include "paintsplash.h"
#include "g_globals.h"

struct FloatSlot02136DBC {
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(FloatSlot02136DBC, mValue, 0);

static void addGlobalFloat_02136DBC(u32 unusedArg, FloatSlot02136DBC* target)
{
    PAINTSPLASH_FUNC(0x02136DBC, void, unusedArg, target);
    target->mValue = gabi::call<f32>(0x02413A18, gabi::fadds_ppc(target->mValue, gabi::load<f32>(g_100B5F40.get() + 0x60u)));
}

VERIFY(0x02136DBC, addGlobalFloat_02136DBC);
