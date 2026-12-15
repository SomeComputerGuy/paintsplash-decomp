#include "paintsplash.h"

struct RegisterPair027064C0 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
};

PAINTSPLASH_OFFSET(RegisterPair027064C0, mSecond0x4, 0x4);

static void readAndClearRegister027064C0(u32 index, RegisterPair027064C0* output)
{
    PAINTSPLASH_FUNC(0x027064C0, void, index, output);
    gabi::call<u32>(0x02706440, index);
    u32 slotAddress = 0x1018CC7Cu + ((index << 2) & ~3u);
    u32 slotValue = gabi::load<u32>(slotAddress);
    gabi::store<u32>(slotAddress, 0u);
    if (slotValue != 0) {
        u32 pairAddress = 0x1018CC8Cu + ((index << 3) & ~7u);
        output->mFirst0x0 = gabi::load<u32>(pairAddress),
        output->mSecond0x4 = gabi::load<u32>(pairAddress + 4u);
    }
}

VERIFY(0x027064C0, readAndClearRegister027064C0);
