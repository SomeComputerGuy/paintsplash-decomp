#include "paintsplash.h"

struct DispatchOwner027229B0 {
    u8 _pad0x60[0x60];
    be<u32> mField0x60;
};

PAINTSPLASH_OFFSET(DispatchOwner027229B0, mField0x60, 0x60);

static u32 dispatchVoiceByFlag_027229B0(DispatchOwner027229B0* self, u32 unused, u32 firstValue, u32 secondValue, u32* output, u32 eighthValue, u32 ninthValue)
{
    PAINTSPLASH_FUNC(0x027229B0, u32, self, unused, firstValue, secondValue, output, eighthValue, ninthValue);
    if (output == nullptr) return 0xFF676984u; u32 linked = self->mField0x60;
    u8 flag = gabi::load<u8>(linked + 0x485u);
    if (flag != 1) {
        gabi::store<u32>(gabi::ea(output), firstValue);
        gabi::store<u32>(gabi::ea(output) + 4u, secondValue);
        return 0;
    }
    return gabi::call<u32>(0x027221B0, self, unused, firstValue, secondValue, output, eighthValue, ninthValue);
}

VERIFY(0x027229B0, dispatchVoiceByFlag_027229B0);
