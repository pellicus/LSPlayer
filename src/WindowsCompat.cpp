//
// Created by Rich/Defekt on 21.02.2024.
//

#include "WindowsCompat.h"

#ifdef MACOS_LINUX

int fopen_s(FILE** h, const char* fname, const char* mode)
{
    *h = fopen(fname, mode);
    return *h == NULL ? 1 : 0;
}

void strncpy_s(char* dest, const char* src, size_t count)
{
    if (count == 0)
        return;

    strncpy(dest, src, count - 1);
    dest[count - 1] = '\0';
}

#endif
