#include "paintsplash.h"
#include "Class_0259DFA8.h"

static s32 func_0259DFA8(Class_0259DFA8* arg0)
{
    PAINTSPLASH_FUNC(0x0259DFA8, s32, arg0);
    return (s32)arg0->field_0x28.get();
}

VERIFY(0x0259DFA8, func_0259DFA8);
