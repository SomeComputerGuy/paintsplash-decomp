#include "paintsplash.h"

struct NameField025E865C {
    u8 _pad0x19A8[0x19A8];
    be<u8> mName[0x20];
};

struct ByteSource025E865C {
    be<u8> mBytes[0x20];
};

PAINTSPLASH_OFFSET(NameField025E865C, mName, 0x19A8);

static void copyNameAndPadZeros_025E865C(NameField025E865C* self, ByteSource025E865C* source)
{
    PAINTSPLASH_FUNC(0x025E865C, void, self, source);
    for (u32 index = 0;; index++) {
        u8 byte = source->mBytes[index];
        self->mName[index] = byte;
        if (byte == 0) {
            for (u32 fill = index + 1u; fill < 32u; fill++) {
                self->mName[fill] = 0;
            }
            return;
        }
        if (index == 30u) {
            self->mName[31] = 0;
            return;
        }
    }
}

VERIFY(0x025E865C, copyNameAndPadZeros_025E865C);
