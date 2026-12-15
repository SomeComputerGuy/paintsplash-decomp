#include "paintsplash.h"

PAINTSPLASH_OPAQUE(WaveArchiveHeader026F69F4);

static const be<u8>* dataAddress_026F69F4(WaveArchiveHeader026F69F4* self)
{
    PAINTSPLASH_FUNC(0x026F69F4, const be<u8>*, self);
    return gabi::at<const be<u8>>(gabi::ea(self) + gabi::call<u32>(0x026F2358, self));
}

VERIFY(0x026F69F4, dataAddress_026F69F4);
