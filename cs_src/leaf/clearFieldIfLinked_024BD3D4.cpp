#include "paintsplash.h"
#include "Class_024BD3D4.h"
#include "g_globals.h"

static void clearFieldIfLinked_024BD3D4(Class_024BD3D4* object)
{
    PAINTSPLASH_FUNC(0x024BD3D4, void, object);
    if ((object->field_0x0.get() | object->field_0x4.get()) == 0u) {
        return;
    }
    u32 first = gabi::call<u32>(0x02414A40, gabi::ea(object));
    if (first == 0u) {
        return;
    }
    u32 second = gabi::call<u32>(0x02414A40, gabi::ea(object));
    u32 result = gabi::call<u32>(0x02134D2C, second);
    gabi::store<u8>(result + 0x54Cu, 0u);
    u32 markedObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(markedObject + 0x14u, 1u);
}

VERIFY(0x024BD3D4, clearFieldIfLinked_024BD3D4);
