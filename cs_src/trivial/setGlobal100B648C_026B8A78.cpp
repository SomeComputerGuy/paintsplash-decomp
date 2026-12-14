#include "paintsplash.h"

static void setGlobal100B648C_026B8A78(u32 value)
{
    PAINTSPLASH_FUNC(0x026B8A78, void, value);
    *gabi::at<be<u32>>(0x100B648Cu) = value;
}

VERIFY(0x026B8A78, setGlobal100B648C_026B8A78);
