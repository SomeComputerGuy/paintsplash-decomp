#include "paintsplash.h"
#include "Class_022DE354.h"
#include "g_globals.h"

static void storePairFromCall_022DE2F8(Class_022DE354* self)
{
    PAINTSPLASH_FUNC(0x022DE2F8, void, self);
    Pair32 pair = gabi::call<Pair32>(0x0211B258, g_100B5F3C.get(), 0x100335CCu, 0u, 1u);
    self->field_0x978 = pair.r3; self->field_0x97C = pair.r4;
}

VERIFY(0x022DE2F8, storePairFromCall_022DE2F8);
