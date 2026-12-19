#include "paintsplash.h"
#include "Class_026519C8.h"

static s32 func_02653648(Class_026519C8* arg0)
{
    PAINTSPLASH_FUNC(0x02653648, s32, arg0);
    return (s32)arg0->field_0xBC.get();
}

VERIFY(0x02653648, func_02653648);
