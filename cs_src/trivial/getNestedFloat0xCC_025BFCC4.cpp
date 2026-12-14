#include "paintsplash.h"

struct Inner025BFCC4 {
    u8 _pad0xCC[0xCC];
    be<f32> mField0xCC;
};

struct FieldHolder025BFCC4 {
    u8 _pad0x4[0x4];
    gptr<Inner025BFCC4> mField0x4;
};

PAINTSPLASH_OFFSET(Inner025BFCC4, mField0xCC, 0xCC);
PAINTSPLASH_OFFSET(FieldHolder025BFCC4, mField0x4, 0x4);

static f32 getNestedFloat0xCC_025BFCC4(FieldHolder025BFCC4* self)
{
    PAINTSPLASH_FUNC(0x025BFCC4, f32, self);
    return self->mField0x4->mField0xCC.get();
}

VERIFY(0x025BFCC4, getNestedFloat0xCC_025BFCC4);
