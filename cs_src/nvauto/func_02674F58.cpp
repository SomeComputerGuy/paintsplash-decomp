#include "paintsplash.h"
#include "Class_02674F58.h"

static void func_02674F58(Class_02674F58* arg0)
{
    PAINTSPLASH_FUNC(0x02674F58, void, arg0);
    gabi::call<void>(0x02674E64, gabi::ea(arg0), (s32)arg0->field_0x1E0.get());
}

VERIFY(0x02674F58, func_02674F58);
