#include "paintsplash.h"

static void clearGlobal10125EFC_0224430C()
{
    PAINTSPLASH_FUNC(0x0224430C, void);
    gabi::call<void>(0x0274DF3C, gabi::at<u8>(0x10125EFCu), 4u);
}

VERIFY(0x0224430C, clearGlobal10125EFC_0224430C);
