#include "paintsplash.h"

static void f_023746F0()
{
    PAINTSPLASH_FUNC(0x023746F0, void);
    be<u32>* flag = gabi::at<be<u32>>(0x100D2950u);
    if (*flag != 0) {
        return;
    }
    be<u32>* value = gabi::at<be<u32>>(0x100D251Cu); u32 storedValue = *value; *flag = 1;
    if (storedValue == 0) {
        *value = 1; *gabi::at<be<u32>>(0x100D27E8u) = 0;
    }
    *gabi::at<be<u32>>(0x100D2954u) = 0x100D27E8u;
}

VERIFY(0x023746F0, f_023746F0);
