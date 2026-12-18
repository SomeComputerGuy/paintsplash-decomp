#include "paintsplash.h"

static u16 func_023BA58C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x023BA58C, u16, arg0);
    return gabi::load<u16>(arg0 + 0x44);
}

VERIFY(0x023BA58C, func_023BA58C);
