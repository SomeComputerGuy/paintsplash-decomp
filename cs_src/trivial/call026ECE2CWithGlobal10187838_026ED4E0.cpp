#include "paintsplash.h"

static u8* call026ECE2CWithGlobal10187838_026ED4E0()
{
    PAINTSPLASH_FUNC(0x026ED4E0, u8*);
    return gabi::call<u8*>(0x026ECE2C, gabi::at<u8>(0x10187838u));
}

VERIFY(0x026ED4E0, call026ECE2CWithGlobal10187838_026ED4E0);
