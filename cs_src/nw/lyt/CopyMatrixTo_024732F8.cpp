#include "paintsplash.h"

struct MatrixWords_024732F8 {
    be<u32> mWords[12];
};

static void copyMatrixTo_024732F8(const MatrixWords_024732F8* source, MatrixWords_024732F8* destination)
{
    PAINTSPLASH_FUNC(0x024732F8, void, source, destination);
    if (destination == source) {
        return;
    }
    destination->mWords[0] = source->mWords[0];
    destination->mWords[1] = source->mWords[1];
    destination->mWords[2] = source->mWords[2];
    destination->mWords[3] = source->mWords[3];
    destination->mWords[4] = source->mWords[4];
    destination->mWords[5] = source->mWords[5];
    destination->mWords[6] = source->mWords[6];
    destination->mWords[7] = source->mWords[7];
    destination->mWords[8] = source->mWords[8];
    destination->mWords[9] = source->mWords[9];
    destination->mWords[10] = source->mWords[10];
    destination->mWords[11] = source->mWords[11];
}

VERIFY(0x024732F8, copyMatrixTo_024732F8);
