#include "paintsplash.h"

PAINTSPLASH_OPAQUE(WaveArchiveHeader026F2330);

static const be<u8>* tableAddress_026F2330(WaveArchiveHeader026F2330* self)
{
    PAINTSPLASH_FUNC(0x026F2330, const be<u8>*, self);
    return gabi::at<const be<u8>>(gabi::ea(self) + gabi::call<u32>(0x026F2308, self));
}

VERIFY(0x026F2330, tableAddress_026F2330);
