#include "paintsplash.h"
#include "Class_02263E64.h"
#include "g_globals.h"

static void copyPairIntoObject_02263E64(Class_02263E64* object, u32 source)
{
    PAINTSPLASH_FUNC(0x02263E64, void, object, source);
    u32 current = object->field_0x670.get(), notifyTarget = g_100B5F28.get();
    if (current != 0u) {
        u32 limit = object->field_0x674.get();
        if (gabi::load<u32>(current + 8u) == limit) {
            gabi::call<void>(0x02230094, notifyTarget, current);
        }
    }
    gabi::store<u32>(gabi::ea(object) + 0x670u, gabi::load<u32>(source));
    gabi::store<u32>(gabi::ea(object) + 0x674u, gabi::load<u32>(source + 4u));
}

VERIFY(0x02263E64, copyPairIntoObject_02263E64);
