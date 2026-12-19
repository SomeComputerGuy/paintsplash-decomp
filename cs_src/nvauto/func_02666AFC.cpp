#include "paintsplash.h"
#include "Class_02666AFC.h"

static void func_02666AFC(Class_02666AFC* arg0)
{
    PAINTSPLASH_FUNC(0x02666AFC, void, arg0);
    gabi::call<void>(0x0264FF38, (s32)arg0->field_0xC.get());
}

VERIFY(0x02666AFC, func_02666AFC);
