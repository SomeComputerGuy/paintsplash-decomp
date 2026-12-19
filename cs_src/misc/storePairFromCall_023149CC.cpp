#include "paintsplash.h"
#include "Class_02314A28.h"
#include "g_globals.h"

static void storePairFromCall_023149CC(Class_02314A28* self)
{
    PAINTSPLASH_FUNC(0x023149CC, void, self);
    Pair32 pair = gabi::call<Pair32>(0x0211AAE0, g_100B5F3C.get(), 0x10036E98u, 0u, 1u);
    self->field_0xFE8 = pair.r3; self->field_0xFEC = pair.r4;
}

VERIFY(0x023149CC, storePairFromCall_023149CC);
