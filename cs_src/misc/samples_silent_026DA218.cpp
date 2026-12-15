#include "paintsplash.h"
struct SampleWords026DA218 { be<u32> mWords[20]; };
static u32 samplesSilent026DA218(void* self, SampleWords026DA218* samples)
{
    PAINTSPLASH_FUNC(0x026DA218, u32, self, samples);
    for (u32 i = 0; i != 20; ++i) {
        if ((u32)samples->mWords[i] != 0) return 0;
    }
    return 1;
}
VERIFY(0x026DA218, samplesSilent026DA218);
