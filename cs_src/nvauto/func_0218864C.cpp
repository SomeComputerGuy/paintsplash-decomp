#include "paintsplash.h"
#include "Class_0218864C.h"

static s32 func_0218864C(Class_0218864C* arg0)
{
    PAINTSPLASH_FUNC(0x0218864C, s32, arg0);
    return (s32)arg0->field_0x16C.get();
}

VERIFY(0x0218864C, func_0218864C);
