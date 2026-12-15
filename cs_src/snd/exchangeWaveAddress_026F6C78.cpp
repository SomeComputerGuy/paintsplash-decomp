#include "paintsplash.h"

struct WaveAddressReader026F6C78 {
    u8 _pad0x8[0x8];
    gptr<be<u32>> mCachedAddresses;
    be<u8> mValid;
};

PAINTSPLASH_OFFSET(WaveAddressReader026F6C78, mCachedAddresses, 0x8);
PAINTSPLASH_OFFSET(WaveAddressReader026F6C78, mValid, 0xC);

static u32 exchangeWaveAddress_026F6C78(WaveAddressReader026F6C78* self, u32 index, u32 address)
{
    PAINTSPLASH_FUNC(0x026F6C78, u32, self, index, address);
    if (self->mValid == 0)
        return 0;
    be<u32>* addresses = self->mCachedAddresses.get();
    if (addresses == nullptr)
        return 0;
    if (index >= gabi::call<u32>(0x026F6AE0, self))
        return 0;
    be<u32>* slot = gabi::at<be<u32>>(gabi::ea(addresses) + index * 4);
    u32 previous = slot->get();
    *slot = address;
    return previous;
}

VERIFY(0x026F6C78, exchangeWaveAddress_026F6C78);
