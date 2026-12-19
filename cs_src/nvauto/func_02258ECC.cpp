#include "paintsplash.h"
#include "Class_02258ECC.h"

static u8 func_02258ECC(Class_02258ECC* arg0)
{
    PAINTSPLASH_FUNC(0x02258ECC, u8, arg0);
    return arg0->field_0xA.get();
}

VERIFY(0x02258ECC, func_02258ECC);
