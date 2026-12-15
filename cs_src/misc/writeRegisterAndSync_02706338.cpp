#include "paintsplash.h"

static void writeRegisterAndSync_02706338()
{
    PAINTSPLASH_FUNC(0x02706338, void);
    gabi::call<void>(0xC0004810, 6u, 14u, 0x80000000u);
    gabi::call<void>(0xC0004640);
}

VERIFY(0x02706338, writeRegisterAndSync_02706338);
