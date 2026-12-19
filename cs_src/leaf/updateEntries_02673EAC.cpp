#include "paintsplash.h"
#include "Class_0267445C.h"

static void updateEntries_02673EAC(Class_0267445C* object)
{
    PAINTSPLASH_FUNC(0x02673EAC, void, object);
    u32 entry = gabi::ea(object) + 0x130u;
    for (s32 index = 0; index < (s32)object->field_0x1B0.get(); index += 1, entry += 0x20u) {
        gabi::call<void>(0x02673E60, entry);
    }
}

VERIFY(0x02673EAC, updateEntries_02673EAC);
