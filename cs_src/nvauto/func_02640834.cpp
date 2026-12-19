#include "paintsplash.h"
#include "Class_02640834.h"

static void func_02640834(Class_02640834* arg0)
{
    PAINTSPLASH_FUNC(0x02640834, void, arg0);
    gabi::call<void>(0x026618A4, (s32)arg0->field_0x0.get());
}

VERIFY(0x02640834, func_02640834);
