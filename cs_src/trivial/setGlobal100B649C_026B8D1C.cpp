#include "paintsplash.h"

static void setGlobal100B649C_026B8D1C(u8 value)
{
    PAINTSPLASH_FUNC(0x026B8D1C, void, value);
    *gabi::at<be<u8>>(0x100B649Cu) = value;
}

VERIFY(0x026B8D1C, setGlobal100B649C_026B8D1C);
