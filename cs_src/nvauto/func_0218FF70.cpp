#include "paintsplash.h"
#include "Class_0218FF70.h"

static void func_0218FF70(Class_0218FF70* arg0)
{
    PAINTSPLASH_FUNC(0x0218FF70, void, arg0);
    s32 temp_r0;

    temp_r0 = (s32)arg0->field_0x1D18.get();
    switch (temp_r0) {
    case 6:
        gabi::call<s32>(0x0218FF0C, gabi::ea(arg0), 0);
        return;
    case 7:
        gabi::call<s32>(0x02630994, gabi::ea(arg0) + 0x190, 0x1001F540, 0x1001F550, 2);
        gabi::call<s32>(0x02630994, gabi::ea(arg0) + 0x288, 0x1001F540, 0x1001F550, 2);
        arg0->field_0x6BC = 1;
        return;
    }
}

VERIFY(0x0218FF70, func_0218FF70);
