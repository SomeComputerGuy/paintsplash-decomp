#include "paintsplash.h"

struct FourWords02531AE4 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};

static void copyFourWords_02531AE4(FourWords02531AE4* source, FourWords02531AE4* destination)
{
    PAINTSPLASH_FUNC(0x02531AE4, void, source, destination);
    if (destination == nullptr) {
        return;
    }
    destination->mWord0x00 = source->mWord0x00;
    destination->mWord0x04 = source->mWord0x04;
    destination->mWord0x08 = source->mWord0x08;
    destination->mWord0x0C = source->mWord0x0C;
}

VERIFY(0x02531AE4, copyFourWords_02531AE4);
