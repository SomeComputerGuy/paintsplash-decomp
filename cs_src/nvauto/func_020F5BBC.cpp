#include "paintsplash.h"
#include "Class_10012CFC.h"

static s32 func_020F5BBC(Class_10012CFC* arg0)
{
    PAINTSPLASH_FUNC(0x020F5BBC, s32, arg0);
    return (s32)arg0->field_0xA4.get();
}

VERIFY(0x020F5BBC, func_020F5BBC);
