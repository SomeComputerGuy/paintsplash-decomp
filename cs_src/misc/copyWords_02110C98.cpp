#include "paintsplash.h"

struct Words9_02110C98 {
    be<u32> mWords[9];
};

static void copyWords_02110C98(Words9_02110C98* output, const Words9_02110C98* input)
{
    PAINTSPLASH_FUNC(0x02110C98, void, output, input);
    for (u32 index = 0; index < 9; ++index) {
        output->mWords[index] = input->mWords[index];
    }
}

VERIFY(0x02110C98, copyWords_02110C98);
