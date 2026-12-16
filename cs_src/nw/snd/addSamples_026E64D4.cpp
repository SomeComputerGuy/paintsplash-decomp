#include "paintsplash.h"

static void addSamples_026E64D4(u32 unusedThis, const be<f32>* input, be<s32>* output, u32 count)
{
    PAINTSPLASH_FUNC(0x026E64D4, void, unusedThis, input, output, count);
    for (u32 i = 0; i < (count / 8) * 8; ++i) {
        output[i] = static_cast<s32>(static_cast<u32>(output[i]) + static_cast<u32>(gabi::ftoi(input[i])));
    }
}

VERIFY(0x026E64D4, addSamples_026E64D4);
