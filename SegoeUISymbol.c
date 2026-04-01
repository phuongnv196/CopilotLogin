/*******************************************************************************
 * Size: 11 px
 * Bpp: 1
 * Opts: --bpp 1 --size 11 --no-compress --stride 1 --align 1 --font Segoe-Regular.ttf --range 32-127,128-255,256-383,8192-8303,8592-8703,9728-9983 --font SegoeUISymbol.ttf --symbols 🔋📶⚙️🔄❌✅🔍 --format lvgl -o SegoeUISymbol.c
 ******************************************************************************/

#ifdef __has_include
    #if __has_include("lvgl.h")
        #ifndef LV_LVGL_H_INCLUDE_SIMPLE
            #define LV_LVGL_H_INCLUDE_SIMPLE
        #endif
    #endif
#endif

#ifdef LV_LVGL_H_INCLUDE_SIMPLE
    #include "lvgl.h"
#else
    #include "lvgl/lvgl.h"
#endif



#ifndef SEGOEUISYMBOL
#define SEGOEUISYMBOL 1
#endif

#if SEGOEUISYMBOL

/*-----------------
 *    BITMAPS
 *----------------*/

/*Store the image of the glyphs*/
static LV_ATTRIBUTE_LARGE_CONST const uint8_t glyph_bitmap[] = {
    /* U+0020 " " */
    0x0,

    /* U+0021 "!" */
    0x55, 0xa2,

    /* U+0022 "\"" */
    0xb6, 0xd0,

    /* U+0023 "#" */
    0x2, 0x14, 0x17, 0xec, 0x24, 0xff, 0x28,

    /* U+0024 "$" */
    0x10, 0x8e, 0xa3, 0x14, 0x7c, 0x21, 0x0,

    /* U+0025 "%" */
    0x7d, 0x53, 0x40, 0x82, 0xc5, 0x53, 0x0,

    /* U+0026 "&" */
    0x38, 0x14, 0xa, 0x6, 0x7, 0x3c, 0x92, 0x30,
    0xf7,

    /* U+0027 "'" */
    0x6a,

    /* U+0028 "(" */
    0x12, 0x44, 0x88, 0x88, 0x84, 0x20,

    /* U+0029 ")" */
    0x11, 0x22, 0x49, 0x29, 0x40,

    /* U+002A "*" */
    0x51, 0xbe, 0xa4, 0x0,

    /* U+002B "+" */
    0x21, 0x3e, 0x44, 0x0,

    /* U+002C "," */
    0x27, 0x0,

    /* U+002D "-" */
    0xf8,

    /* U+002E "." */
    0x80,

    /* U+002F "/" */
    0x4, 0x20, 0x84, 0x20, 0x84, 0x20, 0x80,

    /* U+0030 "0" */
    0x1e, 0x23, 0x41, 0x81, 0x82, 0x8c, 0x78,

    /* U+0031 "1" */
    0x0, 0x31, 0xc0, 0x81, 0x2, 0x5, 0xbc,

    /* U+0032 "2" */
    0x38, 0xc8, 0x10, 0x41, 0x4, 0x1f, 0xc0,

    /* U+0033 "3" */
    0x7c, 0x20, 0xf0, 0x10, 0x20, 0x9e, 0x0,

    /* U+0034 "4" */
    0x4, 0xc, 0x14, 0x68, 0xfe, 0x8, 0x8, 0x8,

    /* U+0035 "5" */
    0x0, 0x3f, 0x20, 0x40, 0x3c, 0x4, 0xc, 0xf0,

    /* U+0036 "6" */
    0x18, 0x41, 0x4, 0xfa, 0x34, 0x9e, 0x0,

    /* U+0037 "7" */
    0xfe, 0x8, 0x20, 0x81, 0x4, 0x8, 0x0,

    /* U+0038 "8" */
    0x7e, 0x62, 0xe5, 0xc7, 0xc0,

    /* U+0039 "9" */
    0x3a, 0x63, 0x3f, 0x8, 0x40,

    /* U+003A ":" */
    0x88,

    /* U+003B ";" */
    0x20, 0x12, 0x70,

    /* U+003C "<" */
    0x11, 0x11, 0x6, 0xc,

    /* U+003D "=" */
    0xf8, 0x1, 0xf0,

    /* U+003E ">" */
    0x6, 0x8, 0x33, 0x31, 0x0,

    /* U+003F "?" */
    0x72, 0x42, 0x26, 0x0, 0x10,

    /* U+0040 "@" */
    0x1c, 0x32, 0x79, 0x75, 0xa9, 0xbe, 0xc1, 0x3e,

    /* U+0041 "A" */
    0x8, 0x18, 0x14, 0x24, 0x26, 0x7a, 0xc3, 0x81,

    /* U+0042 "B" */
    0x7f, 0x18, 0xa6, 0xa6, 0x18, 0xbc,

    /* U+0043 "C" */
    0xe, 0x64, 0x8a, 0x8, 0x10, 0x20, 0x46, 0x70,

    /* U+0044 "D" */
    0xfd, 0x8e, 0xc, 0x18, 0x30, 0xae, 0x60,

    /* U+0045 "E" */
    0x7d, 0x4, 0x10, 0x7a, 0x8, 0x3f,

    /* U+0046 "F" */
    0x7d, 0x4, 0x32, 0xf2, 0x8, 0x20,

    /* U+0047 "G" */
    0xe, 0x30, 0x60, 0x40, 0x82, 0x84, 0x8c, 0x74,
    0x4,

    /* U+0048 "H" */
    0x1, 0x41, 0x41, 0x42, 0x86, 0xfa, 0x82, 0x82,
    0x82,

    /* U+0049 "I" */
    0x5a, 0xaa,

    /* U+004A "J" */
    0x4, 0x10, 0x41, 0x4, 0x2c, 0x9c,

    /* U+004B "K" */
    0x44, 0x99, 0x65, 0x8e, 0x16, 0x22, 0x43,

    /* U+004C "L" */
    0x41, 0x8, 0x20, 0x82, 0xf, 0xf0,

    /* U+004D "M" */
    0x41, 0xb1, 0x98, 0xd4, 0xa9, 0x94, 0x8a, 0x5,
    0x2,

    /* U+004E "N" */
    0x1, 0x61, 0x61, 0x72, 0x92, 0x8a, 0x86, 0x86,

    /* U+004F "O" */
    0x1e, 0x23, 0x41, 0xc1, 0x83, 0x82, 0x8c, 0x78,

    /* U+0050 "P" */
    0x7d, 0x86, 0xc, 0x2f, 0x90, 0x20, 0x40,

    /* U+0051 "Q" */
    0xc, 0x32, 0x41, 0x41, 0x81, 0x82, 0x8c, 0x7c,
    0x6, 0x2,

    /* U+0052 "R" */
    0x78, 0x8a, 0x14, 0x4b, 0x12, 0x23, 0x43,

    /* U+0053 "S" */
    0x3f, 0x8, 0x10, 0x38, 0x10, 0xbc,

    /* U+0054 "T" */
    0xff, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10,

    /* U+0055 "U" */
    0x43, 0x6, 0xc, 0x18, 0x30, 0x71, 0x3c,

    /* U+0056 "V" */
    0x82, 0x82, 0x84, 0x44, 0x48, 0x50, 0x30, 0x20,

    /* U+0057 "W" */
    0x0, 0x60, 0x18, 0x86, 0x32, 0x94, 0x98, 0xc6,
    0x31, 0x0,

    /* U+0058 "X" */
    0x41, 0x22, 0x24, 0x18, 0x38, 0x68, 0x44, 0x82,

    /* U+0059 "Y" */
    0x0, 0x81, 0x42, 0x24, 0x18, 0x10, 0x10, 0x10,
    0x10,

    /* U+005A "Z" */
    0x3f, 0x3, 0x6, 0xc, 0x8, 0x30, 0x60, 0x7f,

    /* U+005B "[" */
    0xf2, 0x49, 0x24, 0x93, 0x80,

    /* U+005C "\\" */
    0x81, 0x4, 0x8, 0x20, 0x41, 0x2, 0x8, 0x10,

    /* U+005D "]" */
    0xf, 0x12, 0x22, 0x22, 0x22, 0x2e,

    /* U+005E "^" */
    0x0, 0xc2, 0x93, 0x84,

    /* U+005F "_" */
    0xf8,

    /* U+0060 "`" */
    0x88, 0x80,

    /* U+0061 "a" */
    0x19, 0xa4, 0xa6, 0xbb, 0x30,

    /* U+0062 "b" */
    0x0, 0x86, 0x10, 0x4d, 0xd6, 0x52, 0x99, 0xc0,

    /* U+0063 "c" */
    0x32, 0xb1, 0x8, 0xf8,

    /* U+0064 "d" */
    0x4, 0x8, 0x11, 0xa4, 0x99, 0x26, 0x54, 0xcc,

    /* U+0065 "e" */
    0x32, 0xa9, 0x88, 0xf8,

    /* U+0066 "f" */
    0x35, 0x58, 0xf8, 0x88, 0x88,

    /* U+0067 "g" */
    0xc, 0x69, 0x92, 0x67, 0x40, 0x83, 0x44, 0x70,

    /* U+0068 "h" */
    0x41, 0x4, 0x10, 0x5a, 0xaa, 0x71, 0x80,

    /* U+0069 "i" */
    0x51, 0xea, 0x80,

    /* U+006A "j" */
    0x8, 0x0, 0x31, 0x8, 0x42, 0x10, 0xac, 0xc0,

    /* U+006B "k" */
    0x42, 0x10, 0x89, 0xd3, 0x96, 0x98,

    /* U+006C "l" */
    0x56, 0xaa, 0x80,

    /* U+006D "m" */
    0x40, 0x9, 0x99, 0x55, 0x33, 0x2e, 0x64, 0x80,
    0x40,

    /* U+006E "n" */
    0x48, 0xa9, 0x93, 0x24, 0x60,

    /* U+006F "o" */
    0x32, 0x63, 0x19, 0x30,

    /* U+0070 "p" */
    0x4d, 0x56, 0x52, 0x49, 0xc8, 0x20, 0x80, 0x0,

    /* U+0071 "q" */
    0x33, 0x53, 0x3b, 0x68, 0x42, 0x10,

    /* U+0072 "r" */
    0x9d, 0x31, 0x88, 0x40,

    /* U+0073 "s" */
    0x3b, 0x10, 0x61, 0x78,

    /* U+0074 "t" */
    0x21, 0x3e, 0x84, 0x21, 0x2e,

    /* U+0075 "u" */
    0x41, 0x28, 0xa6, 0xab, 0x30,

    /* U+0076 "v" */
    0x86, 0x29, 0x14, 0x61, 0x80,

    /* U+0077 "w" */
    0x88, 0xc4, 0xa6, 0x54, 0xca, 0x62, 0x0,

    /* U+0078 "x" */
    0x45, 0x23, 0x14, 0xca, 0x0,

    /* U+0079 "y" */
    0x25, 0x14, 0x53, 0x74, 0x10, 0xa2, 0x70,

    /* U+007A "z" */
    0x7c, 0x21, 0x8, 0x7f, 0x0,

    /* U+007B "{" */
    0x19, 0x8, 0x42, 0x30, 0x84, 0x21, 0x6,

    /* U+007C "|" */
    0x7f, 0xff, 0x80,

    /* U+007D "}" */
    0xe2, 0x24, 0x43, 0x22, 0x22, 0xc0,

    /* U+007E "~" */
    0x73, 0x8e,

    /* U+00A0 " " */
    0x0,

    /* U+00A1 "¡" */
    0x42, 0xaa, 0x80,

    /* U+00A2 "¢" */
    0x22, 0x7a, 0xf2, 0x40,

    /* U+00A3 "£" */
    0x1c, 0x20, 0x81, 0x67, 0x4, 0x18, 0xff,

    /* U+00A4 "¤" */
    0x0, 0xfd, 0x92, 0x24, 0x48, 0x9f, 0x43,

    /* U+00A5 "¥" */
    0x0, 0x88, 0xa0, 0x87, 0xc2, 0x1f, 0x8,

    /* U+00A6 "¦" */
    0xfe, 0x7f,

    /* U+00A7 "§" */
    0x75, 0x47, 0x96, 0x39, 0x60,

    /* U+00A8 "¨" */
    0xa0,

    /* U+00A9 "©" */
    0x18, 0x9, 0xc4, 0xd, 0x61, 0xa2, 0x6f, 0x68,
    0x61, 0xe0,

    /* U+00AA "ª" */
    0x35, 0xbd,

    /* U+00AB "«" */
    0x11, 0x26, 0x48, 0x26, 0x10,

    /* U+00AC "¬" */
    0xfc, 0x10, 0x40,

    /* U+00AD "­" */
    0xf8,

    /* U+00AE "®" */
    0xf, 0x7, 0x62, 0xd, 0x71, 0x94, 0x64, 0xac,
    0x31, 0xf0,

    /* U+00AF "¯" */
    0xf8,

    /* U+00B0 "°" */
    0x79, 0xe0,

    /* U+00B1 "±" */
    0x21, 0x3e, 0x42, 0x3, 0xe0,

    /* U+00B2 "²" */
    0x61, 0x11, 0x7c, 0x0,

    /* U+00B3 "³" */
    0x32, 0x9c, 0x2e, 0x0,

    /* U+00B4 "´" */
    0xe, 0x0,

    /* U+00B5 "µ" */
    0x0, 0x89, 0x12, 0x24, 0xce, 0x50, 0x40, 0x0,

    /* U+00B6 "¶" */
    0x3f, 0x2a, 0xaa, 0x78, 0xa2, 0x8a, 0x20,

    /* U+00B7 "·" */
    0x80,

    /* U+00B8 "¸" */
    0x4c, 0xf0,

    /* U+00B9 "¹" */
    0xf8,

    /* U+00BA "º" */
    0x69, 0x9e,

    /* U+00BB "»" */
    0x88, 0x88, 0x9e, 0x49, 0x0,

    /* U+00BC "¼" */
    0x44, 0x42, 0x22, 0x11, 0x1, 0x21, 0x70, 0xbe,
    0x84, 0x42, 0x0,

    /* U+00BD "½" */
    0x40, 0x24, 0x24, 0x12, 0x2, 0x62, 0x12, 0x11,
    0x3f,

    /* U+00BE "¾" */
    0x0, 0x78, 0x8c, 0x84, 0x84, 0x88, 0x4c, 0x4e,
    0x4a, 0x21, 0x0, 0x0,

    /* U+00BF "¿" */
    0x10, 0x0, 0x22, 0x3b, 0x10, 0x9f, 0x80,

    /* U+00C0 "À" */
    0x10, 0x8, 0x4, 0x0, 0x8, 0x18, 0x14, 0x24,
    0x26, 0x7a, 0xc3, 0x81,

    /* U+00C1 "Á" */
    0x2, 0xc, 0x0, 0x0, 0x8, 0x18, 0x14, 0x24,
    0x24, 0x7a, 0x82, 0x81,

    /* U+00C2 "Â" */
    0x8, 0x14, 0x12, 0x0, 0x8, 0x18, 0x14, 0x24,
    0x26, 0x7a, 0xc3, 0x81,

    /* U+00C3 "Ã" */
    0x1a, 0x24, 0x0, 0x8, 0x18, 0x18, 0x24, 0x44,
    0x7a, 0x82, 0x81,

    /* U+00C4 "Ä" */
    0x14, 0x0, 0x8, 0x18, 0x14, 0x24, 0x26, 0x7a,
    0xc3, 0x81,

    /* U+00C5 "Å" */
    0xc, 0x6, 0x3, 0x1, 0x80, 0xc0, 0xa0, 0x48,
    0x44, 0x3f, 0x20, 0x90, 0x60,

    /* U+00C6 "Æ" */
    0x3, 0xf0, 0x30, 0x5, 0x0, 0xa0, 0x19, 0xe3,
    0xe0, 0x62, 0xc, 0x3f,

    /* U+00C7 "Ç" */
    0xe, 0x64, 0x8a, 0x8, 0x10, 0x20, 0x46, 0x70,
    0x80, 0x87, 0x0,

    /* U+00C8 "È" */
    0x20, 0x40, 0x80, 0x7d, 0x4, 0x10, 0x7a, 0x8,
    0x3f,

    /* U+00C9 "É" */
    0x0, 0x8, 0x20, 0x7, 0xe8, 0x10, 0x20, 0x79,
    0x2, 0x7, 0xe0,

    /* U+00CA "Ê" */
    0x18, 0xa2, 0x40, 0x7d, 0x4, 0x10, 0x7a, 0x8,
    0x3f,

    /* U+00CB "Ë" */
    0x2c, 0x7, 0xd0, 0x41, 0x7, 0xa0, 0x83, 0xf0,

    /* U+00CC "Ì" */
    0x88, 0x84, 0xa4, 0x92, 0x40,

    /* U+00CD "Í" */
    0x12, 0x40, 0x44, 0x88, 0x88, 0x88,

    /* U+00CE "Î" */
    0x4a, 0x90, 0x44, 0x88, 0x88, 0x88,

    /* U+00CF "Ï" */
    0xa1, 0x29, 0x24, 0x90,

    /* U+00D0 "Ð" */
    0x7e, 0x23, 0x41, 0x79, 0x41, 0x42, 0x5c, 0x60,

    /* U+00D1 "Ñ" */
    0x1a, 0x26, 0x0, 0x1, 0x61, 0x61, 0x72, 0x92,
    0x8a, 0x86, 0x86,

    /* U+00D2 "Ò" */
    0x10, 0x8, 0x4, 0x0, 0x1e, 0x23, 0x41, 0xc1,
    0x83, 0x82, 0x8c, 0x78,

    /* U+00D3 "Ó" */
    0x0, 0x2, 0xc, 0x0, 0x1e, 0x23, 0x41, 0xc1,
    0x83, 0x82, 0x8c, 0x78,

    /* U+00D4 "Ô" */
    0x8, 0x14, 0x12, 0x0, 0x1e, 0x23, 0x41, 0xc1,
    0x83, 0x82, 0x8c, 0x78,

    /* U+00D5 "Õ" */
    0x19, 0x16, 0x0, 0x1e, 0x23, 0x41, 0xc1, 0x83,
    0x82, 0x8c, 0x78,

    /* U+00D6 "Ö" */
    0x14, 0x0, 0x1e, 0x23, 0x41, 0xc1, 0x83, 0x82,
    0x8c, 0x78,

    /* U+00D7 "×" */
    0x96, 0x69,

    /* U+00D8 "Ø" */
    0x2, 0x1e, 0x27, 0x45, 0xc9, 0x93, 0xa2, 0xac,
    0x78, 0x0,

    /* U+00D9 "Ù" */
    0x20, 0x20, 0x20, 0x4, 0x30, 0x60, 0xc1, 0x83,
    0x7, 0x13, 0xc0,

    /* U+00DA "Ú" */
    0x2, 0x8, 0x20, 0x4, 0x30, 0x60, 0xc1, 0x83,
    0x7, 0x13, 0xc0,

    /* U+00DB "Û" */
    0x8, 0x28, 0x90, 0x4, 0x30, 0x60, 0xc1, 0x83,
    0x7, 0x13, 0xc0,

    /* U+00DC "Ü" */
    0x14, 0x1, 0xc, 0x18, 0x30, 0x60, 0xc1, 0xc4,
    0xf0,

    /* U+00DD "Ý" */
    0x6, 0x8, 0x0, 0x0, 0x83, 0x42, 0x24, 0x18,
    0x10, 0x10, 0x10, 0x10,

    /* U+00DE "Þ" */
    0x40, 0x7c, 0x43, 0x41, 0x42, 0x4c, 0x70, 0x80,
    0x80,

    /* U+00DF "ß" */
    0x1c, 0x92, 0x56, 0x49, 0x16, 0x5e, 0x42, 0x0,
    0x0,

    /* U+00E0 "à" */
    0x60, 0x40, 0x6, 0x69, 0x29, 0xae, 0xcc,

    /* U+00E1 "á" */
    0xc, 0x40, 0x6, 0x69, 0x29, 0xae, 0xcc,

    /* U+00E2 "â" */
    0x8, 0x52, 0x6, 0x69, 0x29, 0xae, 0xcc,

    /* U+00E3 "ã" */
    0x35, 0x31, 0x9a, 0x4a, 0x6b, 0xb3,

    /* U+00E4 "ä" */
    0x14, 0x1, 0x9a, 0x4a, 0x6b, 0xb3,

    /* U+00E5 "å" */
    0x18, 0x61, 0x86, 0x25, 0x18, 0xe5, 0xe4,

    /* U+00E6 "æ" */
    0x37, 0x5d, 0x9a, 0xbc, 0xd1, 0xde,

    /* U+00E7 "ç" */
    0x32, 0xb1, 0x9, 0x71, 0x8, 0xc0,

    /* U+00E8 "è" */
    0x2, 0x8, 0x3, 0x2a, 0x98, 0x8f, 0x80,

    /* U+00E9 "é" */
    0x19, 0x0, 0x65, 0x53, 0x11, 0xf0,

    /* U+00EA "ê" */
    0x22, 0xa2, 0x65, 0x53, 0x11, 0xf0,

    /* U+00EB "ë" */
    0x50, 0xc, 0xaa, 0x62, 0x3e,

    /* U+00EC "ì" */
    0x88, 0x82, 0x92, 0x40,

    /* U+00ED "í" */
    0x16, 0x4, 0x88, 0x88, 0x80,

    /* U+00EE "î" */
    0x26, 0x92, 0x44, 0x44, 0x40,

    /* U+00EF "ï" */
    0xa1, 0x49, 0x24,

    /* U+00F0 "ð" */
    0x7b, 0x84, 0xd8, 0xc6, 0x4c,

    /* U+00F1 "ñ" */
    0x34, 0x58, 0x2, 0x45, 0x4c, 0x99, 0x23,

    /* U+00F2 "ò" */
    0x41, 0x0, 0x64, 0xc6, 0x32, 0x60,

    /* U+00F3 "ó" */
    0x8, 0x80, 0x64, 0xc6, 0x32, 0x60,

    /* U+00F4 "ô" */
    0x32, 0x82, 0x64, 0xc6, 0x32, 0x60,

    /* U+00F5 "õ" */
    0x35, 0x54, 0x8c, 0x4a, 0x28, 0xa4, 0x60,

    /* U+00F6 "ö" */
    0x50, 0xc, 0x98, 0xc6, 0x4c,

    /* U+00F7 "÷" */
    0x20, 0x3e, 0x2, 0x0,

    /* U+00F8 "ø" */
    0x3a, 0xeb, 0x9d, 0x70, 0x0,

    /* U+00F9 "ù" */
    0x40, 0x81, 0x0, 0x4a, 0x29, 0xaa, 0xcc,

    /* U+00FA "ú" */
    0xc, 0x40, 0x10, 0x4a, 0x29, 0xaa, 0xcc,

    /* U+00FB "û" */
    0x31, 0x44, 0x80, 0x4a, 0x29, 0xaa, 0xcc,

    /* U+00FC "ü" */
    0x50, 0x4, 0x12, 0x8a, 0x6a, 0xb3,

    /* U+00FD "ý" */
    0x4, 0x20, 0x9, 0x45, 0x14, 0xdd, 0x4, 0x28,
    0x9c,

    /* U+00FE "þ" */
    0x1, 0x4, 0x13, 0x55, 0x94, 0x92, 0x72, 0x8,
    0x20, 0x0,

    /* U+00FF "ÿ" */
    0x28, 0x2, 0x51, 0x45, 0x37, 0x41, 0xa, 0x27,
    0x0,

    /* U+0100 "Ā" */
    0x1c, 0x0, 0x8, 0x18, 0x14, 0x24, 0x26, 0x7a,
    0xc3, 0x81,

    /* U+0101 "ā" */
    0x38, 0x1, 0x9a, 0x4a, 0x6b, 0xb3,

    /* U+0102 "Ă" */
    0x0, 0x12, 0xc, 0x0, 0x8, 0x18, 0x14, 0x24,
    0x26, 0x7a, 0xc3, 0x81,

    /* U+0103 "ă" */
    0x20, 0x60, 0x6, 0x69, 0x29, 0xae, 0xcc,

    /* U+0104 "Ą" */
    0x8, 0xc, 0x5, 0x4, 0x82, 0x63, 0xd3, 0xd,
    0x2, 0x1, 0x1, 0x0, 0xe0,

    /* U+0105 "ą" */
    0x19, 0xa4, 0xa6, 0xbb, 0x30, 0x84, 0x1c,

    /* U+0106 "Ć" */
    0x1, 0x6, 0x0, 0xe, 0x32, 0x22, 0x40, 0x80,
    0x80, 0x80, 0x8c, 0x70,

    /* U+0107 "ć" */
    0x0, 0xc8, 0x3, 0x2b, 0x10, 0x8f, 0x80,

    /* U+0108 "Ĉ" */
    0x4, 0xa, 0x0, 0xe, 0x32, 0x22, 0x40, 0x80,
    0x80, 0x80, 0x8c, 0x70,

    /* U+0109 "ĉ" */
    0x10, 0xe2, 0x41, 0x31, 0x4c, 0x20, 0x8b, 0xc0,

    /* U+010A "Ċ" */
    0x4, 0x0, 0x39, 0x92, 0x28, 0x20, 0x40, 0x81,
    0x19, 0xc0,

    /* U+010B "ċ" */
    0x10, 0xc, 0xac, 0x42, 0x3e,

    /* U+010C "Č" */
    0x0, 0x9, 0x6, 0x0, 0xe, 0x32, 0x22, 0x40,
    0x80, 0x80, 0x80, 0x8c, 0x70,

    /* U+010D "č" */
    0x2, 0x4c, 0x3, 0x2b, 0x10, 0x8f, 0x80,

    /* U+010E "Ď" */
    0x20, 0x28, 0x60, 0xf, 0xd8, 0xe0, 0xc1, 0x83,
    0xa, 0xe6, 0x0,

    /* U+010F "ď" */
    0x4, 0x82, 0x41, 0x46, 0x84, 0x86, 0x42, 0x61,
    0x50, 0xcc, 0x0,

    /* U+0110 "Đ" */
    0x7e, 0x23, 0x41, 0x79, 0x41, 0x42, 0x5c, 0x60,

    /* U+0111 "đ" */
    0x4, 0x7c, 0x11, 0xa4, 0x99, 0x26, 0x54, 0xcc,

    /* U+0112 "Ē" */
    0x38, 0x7, 0xd0, 0x43, 0x27, 0x20, 0x83, 0xf0,

    /* U+0113 "ē" */
    0x70, 0xc, 0xaa, 0x62, 0x3e,

    /* U+0114 "Ĕ" */
    0x24, 0x60, 0x1f, 0x41, 0x4, 0x1e, 0x82, 0xf,
    0xc0,

    /* U+0115 "ĕ" */
    0x49, 0x80, 0x65, 0x53, 0x11, 0xf0,

    /* U+0116 "Ė" */
    0x10, 0x7, 0xd0, 0x41, 0x7, 0xa0, 0x83, 0xf0,

    /* U+0117 "ė" */
    0x20, 0xc, 0xaa, 0x62, 0x3e,

    /* U+0118 "Ę" */
    0x7e, 0x81, 0x3, 0xc8, 0x10, 0x2f, 0x74, 0x8,
    0x1c,

    /* U+0119 "ę" */
    0x32, 0xa9, 0x88, 0xf8, 0x87,

    /* U+011A "Ě" */
    0x20, 0x51, 0x80, 0x7d, 0x4, 0x1e, 0x42, 0x8,
    0x3f,

    /* U+011B "ě" */
    0x42, 0x4c, 0x3, 0x2a, 0x98, 0x8f, 0x80,

    /* U+011C "Ĝ" */
    0x4, 0xa, 0x12, 0x0, 0xe, 0x30, 0x60, 0x40,
    0x82, 0x84, 0x8c, 0x74, 0x4,

    /* U+011D "ĝ" */
    0x4, 0xa, 0x1, 0xc, 0x34, 0x64, 0x4c, 0x74,
    0x4, 0xc, 0x88, 0x70,

    /* U+011E "Ğ" */
    0x0, 0x9, 0x6, 0x0, 0xe, 0x30, 0x60, 0x40,
    0x82, 0x84, 0x8c, 0x74, 0x4,

    /* U+011F "ğ" */
    0x12, 0x1c, 0x0, 0x63, 0x4c, 0x93, 0x3a, 0x4,
    0x1a, 0x23, 0x80,

    /* U+0120 "Ġ" */
    0x6, 0x0, 0xe, 0x30, 0x60, 0x40, 0x82, 0x84,
    0x8c, 0x74, 0x4,

    /* U+0121 "ġ" */
    0x4, 0x0, 0x31, 0xa6, 0x49, 0x9d, 0x2, 0xd,
    0x11, 0xc0,

    /* U+0122 "Ģ" */
    0xe, 0x30, 0x60, 0x40, 0x82, 0x84, 0x8c, 0x74,
    0x4, 0x10, 0x10, 0x60,

    /* U+0123 "ģ" */
    0x6, 0x10, 0x10, 0x0, 0xc6, 0x99, 0x26, 0x74,
    0x8, 0x34, 0x47, 0x0,

    /* U+0124 "Ĥ" */
    0x8, 0x18, 0x24, 0x0, 0x41, 0x41, 0x42, 0x86,
    0xfa, 0x82, 0x82, 0x82,

    /* U+0125 "ĥ" */
    0x20, 0xa0, 0x21, 0x2, 0x4, 0x8, 0x16, 0x54,
    0xa5, 0x8a, 0x0,

    /* U+0126 "Ħ" */
    0x1, 0x20, 0x90, 0x7f, 0xc4, 0x23, 0xf1, 0x8,
    0x84, 0x82, 0x0,

    /* U+0127 "ħ" */
    0x41, 0xf, 0xd0, 0x5a, 0xac, 0xb1, 0x84,

    /* U+0128 "Ĩ" */
    0x6c, 0x80, 0x42, 0x21, 0x8, 0x42, 0x10,

    /* U+0129 "ĩ" */
    0x6c, 0x80, 0x44, 0x21, 0x8,

    /* U+012A "Ī" */
    0xe1, 0x29, 0x24, 0x90,

    /* U+012B "ī" */
    0xe1, 0x49, 0x20,

    /* U+012C "Ĭ" */
    0x9e, 0x4, 0x48, 0x88, 0x88, 0x80,

    /* U+012D "ĭ" */
    0x9, 0x70, 0x24, 0x44, 0x40,

    /* U+012E "Į" */
    0x25, 0x24, 0x92, 0x93, 0x0,

    /* U+012F "į" */
    0x11, 0x2, 0x24, 0x44, 0x44, 0x8c,

    /* U+0130 "İ" */
    0x21, 0x29, 0x24, 0x90,

    /* U+0131 "ı" */
    0x6a, 0xa0,

    /* U+0132 "Ĳ" */
    0x41, 0x41, 0x81, 0x81, 0x81, 0x82, 0xb2, 0x9c,

    /* U+0133 "ĳ" */
    0x44, 0x0, 0x13, 0x8a, 0x28, 0xa2, 0x88, 0x21,
    0x9c,

    /* U+0134 "Ĵ" */
    0x4, 0xa, 0x1, 0x4, 0x4, 0x4, 0x4, 0x4,
    0x8, 0xc8, 0x70,

    /* U+0135 "ĵ" */
    0x8, 0x52, 0x6, 0x10, 0x41, 0x4, 0x10, 0x4b,
    0x18,

    /* U+0136 "Ķ" */
    0x40, 0x92, 0x45, 0xc, 0x16, 0x22, 0x43, 0x30,
    0x20, 0x80,

    /* U+0137 "ķ" */
    0x42, 0x10, 0x89, 0xd3, 0x96, 0x99, 0x8, 0x80,

    /* U+0138 "ĸ" */
    0x8c, 0xe9, 0xc9, 0x4c,

    /* U+0139 "Ĺ" */
    0x0, 0x42, 0x0, 0x41, 0x8, 0x20, 0x82, 0xf,
    0xf0,

    /* U+013A "ĺ" */
    0x0, 0x88, 0x4, 0x21, 0x10, 0x84, 0x21, 0x8,
    0x0,

    /* U+013B "Ļ" */
    0x41, 0x8, 0x20, 0x82, 0xf, 0xf0, 0x0, 0xc1,
    0x8,

    /* U+013C "ļ" */
    0x24, 0xa4, 0x92, 0x41, 0x28,

    /* U+013D "Ľ" */
    0x5b, 0x29, 0x20, 0x82, 0xf, 0xf0,

    /* U+013E "ľ" */
    0x4a, 0x55, 0x48, 0x42, 0x10, 0x80,

    /* U+013F "Ŀ" */
    0x41, 0x9, 0x20, 0x82, 0xf, 0xf0,

    /* U+0140 "ŀ" */
    0x49, 0x4b, 0x24, 0x80,

    /* U+0141 "Ł" */
    0x20, 0x41, 0x33, 0x84, 0x8, 0x1f, 0xb0,

    /* U+0142 "ł" */
    0x21, 0x8, 0xbe, 0x21, 0x8, 0x40,

    /* U+0143 "Ń" */
    0x0, 0x6, 0x8, 0x0, 0x1, 0x61, 0x61, 0x72,
    0x92, 0x8a, 0x86, 0x86,

    /* U+0144 "ń" */
    0x0, 0x8, 0x20, 0x4, 0x8a, 0x99, 0x32, 0x46,

    /* U+0145 "Ņ" */
    0x1, 0x61, 0x61, 0x52, 0x92, 0x8a, 0x86, 0x86,
    0x10, 0x10, 0x60,

    /* U+0146 "ņ" */
    0x48, 0xa9, 0x93, 0x24, 0x62, 0x4, 0x18,

    /* U+0147 "Ň" */
    0x0, 0x1a, 0xc, 0x0, 0x1, 0x61, 0x61, 0x72,
    0x92, 0x8a, 0x86, 0x86,

    /* U+0148 "ň" */
    0x24, 0x28, 0x20, 0x4, 0x8a, 0x99, 0x32, 0x46,

    /* U+0149 "ŉ" */
    0x40, 0x60, 0x40, 0x80, 0x24, 0x2a, 0x32, 0x22,
    0x23,

    /* U+014A "Ŋ" */
    0x43, 0x43, 0x62, 0xa2, 0x92, 0x8a, 0x8e, 0x86,
    0x6, 0x6, 0x1c,

    /* U+014B "ŋ" */
    0x95, 0x73, 0x18, 0x84, 0x26,

    /* U+014C "Ō" */
    0xe, 0x0, 0x1e, 0x23, 0x41, 0xc1, 0x83, 0x82,
    0x8c, 0x78,

    /* U+014D "ō" */
    0x38, 0xc, 0x98, 0xc6, 0x4c,

    /* U+014E "Ŏ" */
    0x0, 0x12, 0xc, 0x0, 0x1e, 0x23, 0x41, 0xc1,
    0x83, 0x82, 0x8c, 0x78,

    /* U+014F "ŏ" */
    0x41, 0xc0, 0x64, 0xc6, 0x32, 0x60,

    /* U+0150 "Ő" */
    0x3, 0xc, 0x0, 0x0, 0x1e, 0x23, 0x41, 0xc1,
    0x83, 0x82, 0x8c, 0x78,

    /* U+0151 "ő" */
    0x14, 0xe0, 0xc, 0x4a, 0x28, 0xa4, 0x60,

    /* U+0152 "Œ" */
    0x1f, 0xf2, 0x20, 0x42, 0xc, 0x20, 0x83, 0xe8,
    0x20, 0x8e, 0x7, 0xbe,

    /* U+0153 "œ" */
    0x33, 0x26, 0xa2, 0x91, 0x89, 0x97, 0x70,

    /* U+0154 "Ŕ" */
    0x4, 0x10, 0x40, 0x7, 0x88, 0xa1, 0x44, 0xb1,
    0x22, 0x34, 0x30,

    /* U+0155 "ŕ" */
    0x9, 0x81, 0x3a, 0x63, 0x10, 0x80,

    /* U+0156 "Ŗ" */
    0x78, 0x8a, 0x37, 0xc9, 0x12, 0x23, 0x43, 0x30,
    0x20, 0x80,

    /* U+0157 "ŗ" */
    0x4d, 0x46, 0x18, 0x41, 0x0, 0x8, 0x42, 0x0,

    /* U+0158 "Ř" */
    0x40, 0x50, 0x40, 0x7, 0x88, 0xa1, 0x44, 0xb1,
    0x22, 0x34, 0x30,

    /* U+0159 "ř" */
    0x82, 0x89, 0x3a, 0x63, 0x10, 0x80,

    /* U+015A "Ś" */
    0x0, 0x31, 0x0, 0x3f, 0x8, 0x10, 0x38, 0x10,
    0xbc,

    /* U+015B "ś" */
    0x0, 0x31, 0x0, 0x39, 0x84, 0xc, 0x13, 0xc0,

    /* U+015C "Ŝ" */
    0x10, 0xa2, 0x40, 0x3f, 0x8, 0x10, 0x38, 0x10,
    0xbc,

    /* U+015D "ŝ" */
    0x10, 0xa4, 0x81, 0x39, 0x84, 0xc, 0x13, 0xc0,

    /* U+015E "Ş" */
    0x3f, 0x8, 0x10, 0x38, 0x11, 0xb8, 0x30, 0x47,
    0x0,

    /* U+015F "ş" */
    0x3b, 0x10, 0x61, 0x78, 0x84, 0x60,

    /* U+0160 "Š" */
    0x24, 0x61, 0x80, 0x3f, 0x8, 0x10, 0x38, 0x10,
    0xbc,

    /* U+0161 "š" */
    0x24, 0xa1, 0x0, 0x39, 0x84, 0xc, 0x13, 0xc0,

    /* U+0162 "Ţ" */
    0xff, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10, 0x10,
    0x18, 0x8, 0x38,

    /* U+0163 "ţ" */
    0x21, 0x3e, 0x84, 0x21, 0x2e, 0x41, 0x38,

    /* U+0164 "Ť" */
    0x20, 0x14, 0x8, 0x0, 0xff, 0x10, 0x10, 0x10,
    0x10, 0x10, 0x10, 0x10,

    /* U+0165 "ť" */
    0xc, 0x12, 0x88, 0xf9, 0x4, 0x10, 0x49, 0xc0,

    /* U+0166 "Ŧ" */
    0xff, 0x10, 0x10, 0x3e, 0x50, 0x10, 0x10, 0x10,

    /* U+0167 "ŧ" */
    0x21, 0x3e, 0x8f, 0xa1, 0x2e,

    /* U+0168 "Ũ" */
    0x1a, 0x48, 0x2, 0x18, 0x30, 0x60, 0xc1, 0x83,
    0x89, 0xe0,

    /* U+0169 "ũ" */
    0x35, 0x20, 0x12, 0x8a, 0x6a, 0xb3,

    /* U+016A "Ū" */
    0x1c, 0x1, 0xc, 0x18, 0x30, 0x60, 0xc1, 0xc4,
    0xf0,

    /* U+016B "ū" */
    0x38, 0x4, 0x12, 0x8a, 0x6a, 0xb3,

    /* U+016C "Ŭ" */
    0x22, 0x38, 0x2, 0x18, 0x30, 0x60, 0xc1, 0x83,
    0x89, 0xe0,

    /* U+016D "ŭ" */
    0x24, 0xe0, 0x12, 0x8a, 0x6a, 0xb3,

    /* U+016E "Ů" */
    0xc, 0x28, 0x50, 0x44, 0x30, 0x60, 0xc1, 0x83,
    0x7, 0x13, 0xc0,

    /* U+016F "ů" */
    0x19, 0xa3, 0x80, 0x4a, 0x29, 0xaa, 0xcc,

    /* U+0170 "Ű" */
    0x6, 0x38, 0x2, 0x18, 0x30, 0x60, 0xc1, 0x83,
    0x89, 0xe0,

    /* U+0171 "ű" */
    0xc, 0x40, 0x12, 0x8a, 0x6a, 0xb3,

    /* U+0172 "Ų" */
    0x43, 0x6, 0xc, 0x18, 0x30, 0x61, 0xbe, 0x10,
    0x40, 0xc0,

    /* U+0173 "ų" */
    0x41, 0x28, 0xa6, 0xab, 0x20, 0x84, 0x18,

    /* U+0174 "Ŵ" */
    0x4, 0x3, 0x1, 0x20, 0x0, 0x0, 0x60, 0x18,
    0x86, 0x32, 0x94, 0x98, 0xc6, 0x31, 0x0,

    /* U+0175 "ŵ" */
    0x8, 0xa, 0x0, 0x11, 0x18, 0x94, 0xca, 0x99,
    0x4c, 0x40, 0x0,

    /* U+0176 "Ŷ" */
    0x8, 0x14, 0x24, 0x0, 0x81, 0x42, 0x24, 0x18,
    0x18, 0x10, 0x10, 0x10,

    /* U+0177 "ŷ" */
    0x8, 0x62, 0x40, 0x25, 0x14, 0x53, 0x74, 0x10,
    0xa2, 0x70,

    /* U+0178 "Ÿ" */
    0x14, 0x0, 0x81, 0x42, 0x24, 0x18, 0x18, 0x10,
    0x10, 0x10,

    /* U+0179 "Ź" */
    0x0, 0x6, 0x8, 0x0, 0x7f, 0x2, 0x4, 0x8,
    0x10, 0x20, 0x60, 0xfe,

    /* U+017A "ź" */
    0x0, 0x31, 0x0, 0x78, 0x21, 0x8, 0x7f, 0x0,

    /* U+017B "Ż" */
    0xc, 0x0, 0x3f, 0x3, 0x6, 0xc, 0x8, 0x30,
    0x60, 0x7f,

    /* U+017C "ż" */
    0x10, 0x7, 0xc2, 0x10, 0x87, 0xf0,

    /* U+017D "Ž" */
    0x10, 0xa, 0x4, 0x0, 0x3f, 0x3, 0x6, 0xc,
    0x8, 0x30, 0x60, 0x7f,

    /* U+017E "ž" */
    0x24, 0x60, 0x1f, 0x8, 0x42, 0x1f, 0xc0,

    /* U+017F "ſ" */
    0x6, 0x14, 0x28, 0x41, 0x2, 0x4, 0x8, 0x10,
    0x20, 0x45, 0x86, 0x0,

    /* U+2013 "–" */
    0xfc,

    /* U+2014 "—" */
    0xff, 0xc0,

    /* U+2015 "―" */
    0xfe,

    /* U+2017 "‗" */
    0xff, 0xc0,

    /* U+2018 "‘" */
    0x68,

    /* U+2019 "’" */
    0xd8,

    /* U+201A "‚" */
    0xd8,

    /* U+201B "‛" */
    0xe4,

    /* U+201C "“" */
    0x4c, 0x84,

    /* U+201D "”" */
    0x9c, 0x64,

    /* U+201E "„" */
    0x14, 0x63, 0x20,

    /* U+2020 "†" */
    0x22, 0xf2, 0x24, 0x40,

    /* U+2021 "‡" */
    0x21, 0x3c, 0x83, 0xe1, 0x0,

    /* U+2022 "•" */
    0xff, 0x80,

    /* U+2026 "…" */
    0x92,

    /* U+2030 "‰" */
    0x7c, 0x19, 0x3, 0x40, 0x8, 0x2, 0xcc, 0x5a,
    0x93, 0x60, 0x0,

    /* U+2032 "′" */
    0x6a,

    /* U+2033 "″" */
    0xb6, 0xd0,

    /* U+2039 "‹" */
    0x3, 0xc6, 0x10,

    /* U+203A "›" */
    0x4, 0x36, 0x80,

    /* U+203C "‼" */
    0x59, 0xaa, 0xaa, 0xa,

    /* U+203E "‾" */
    0xf8,

    /* U+2044 "⁄" */
    0x2, 0x8, 0x20, 0x41, 0x4, 0x8, 0x20, 0x80,

    /* U+2190 "←" */
    0x10, 0x30, 0x3f, 0xe8, 0x2, 0x0,

    /* U+2191 "↑" */
    0x23, 0xac, 0x52, 0x10, 0x84, 0x20,

    /* U+2192 "→" */
    0x0, 0x1, 0xbf, 0xe0, 0x60, 0x40,

    /* U+2193 "↓" */
    0x21, 0x8, 0x42, 0x51, 0xce, 0x20,

    /* U+2194 "↔" */
    0x10, 0x8c, 0xb, 0xff, 0xa0, 0x63, 0x10,

    /* U+2195 "↕" */
    0x23, 0xac, 0x52, 0x10, 0x95, 0x71, 0x0,

    /* U+21A8 "↨" */
    0x21, 0x9c, 0x52, 0x10, 0x95, 0x71, 0x9, 0xf0,

    /* U+263A "☺" */
    0xe, 0x32, 0x41, 0x95, 0xa5, 0x9a, 0xcc, 0x78,

    /* U+263B "☻" */
    0xc, 0x3e, 0x7b, 0xff, 0xdb, 0xe6, 0xfc, 0x78,

    /* U+263C "☼" */
    0x4, 0x9, 0x2, 0xd8, 0x4c, 0x21, 0x38, 0x72,
    0x20, 0xf4, 0x48, 0x2, 0x0,

    /* U+2640 "♀" */
    0x3c, 0x8f, 0xc, 0x18, 0x79, 0x9e, 0x8, 0x10,
    0xf8, 0x40, 0x80,

    /* U+2642 "♂" */
    0x3, 0xf, 0x3, 0x5, 0x3c, 0x46, 0xc2, 0x82,
    0x86, 0xcc, 0x78,

    /* U+2660 "♠" */
    0x21, 0xcf, 0xbf, 0xec, 0xc7, 0x80,

    /* U+2663 "♣" */
    0x10, 0x70, 0xf7, 0xff, 0xe2, 0xa, 0x0,

    /* U+2665 "♥" */
    0x4f, 0xff, 0xff, 0x78, 0xc3, 0x0,

    /* U+2666 "♦" */
    0x23, 0x9d, 0xff, 0x38, 0x80,

    /* U+266A "♪" */
    0x18, 0x38, 0x40, 0x87, 0x1e, 0x3c, 0x70,

    /* U+266B "♫" */
    0x3, 0x8f, 0xc7, 0xa2, 0x11, 0x8, 0xbd, 0xdf,
    0xee, 0xf0, 0x70, 0x0,

    /* U+2699 "⚙" */
    0x10, 0x6e, 0x82, 0x82, 0x91, 0x82, 0x42, 0x3c,

    /* U+2705 "✅" */
    0x0, 0x40, 0x34, 0x5, 0xb1, 0x29, 0x49, 0x92,
    0x10, 0x81, 0x10, 0x14, 0x1, 0x0,

    /* U+274C "❌" */
    0x80, 0xe0, 0xd8, 0xc6, 0xc1, 0xc0, 0xe0, 0xd8,
    0xc6, 0xc1, 0x80, 0x0,

    /* U+1F4F6 "📶" */
    0xf8, 0x2a, 0x7, 0x4, 0x81, 0x21, 0xc0, 0xf0,
    0x3c, 0x2f, 0x2b, 0xca, 0xf0,

    /* U+1F504 "🔄" */
    0x26, 0x3b, 0xb9, 0xd8, 0x3c, 0x1e, 0xf, 0x6,
    0xe6, 0x37, 0x28, 0x0,

    /* U+1F50B "🔋" */
    0xff, 0xd0, 0xa, 0xfd, 0xdf, 0xb8, 0x5, 0xff,
    0x80,

    /* U+1F50D "🔍" */
    0x38, 0x11, 0x8, 0x22, 0x8, 0x82, 0x11, 0x83,
    0xf0, 0xe, 0x1, 0xc0, 0x20
};


/*---------------------
 *  GLYPH DESCRIPTION
 *--------------------*/

static const lv_font_fmt_txt_glyph_dsc_t glyph_dsc[] = {
    {.bitmap_index = 0, .adv_w = 0, .box_w = 0, .box_h = 0, .ofs_x = 0, .ofs_y = 0} /* id = 0 reserved */,
    {.bitmap_index = 0, .adv_w = 70, .box_w = 1, .box_h = 1, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1, .adv_w = 57, .box_w = 2, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 3, .adv_w = 71, .box_w = 3, .box_h = 4, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 5, .adv_w = 140, .box_w = 8, .box_h = 7, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 12, .adv_w = 97, .box_w = 5, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 19, .adv_w = 128, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 26, .adv_w = 163, .box_w = 9, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 35, .adv_w = 41, .box_w = 2, .box_h = 4, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 36, .adv_w = 71, .box_w = 4, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 42, .adv_w = 64, .box_w = 3, .box_h = 12, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 47, .adv_w = 90, .box_w = 5, .box_h = 5, .ofs_x = 0, .ofs_y = 3},
    {.bitmap_index = 51, .adv_w = 100, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 55, .adv_w = 60, .box_w = 3, .box_h = 3, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 57, .adv_w = 113, .box_w = 5, .box_h = 1, .ofs_x = 2, .ofs_y = 3},
    {.bitmap_index = 58, .adv_w = 44, .box_w = 1, .box_h = 1, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 59, .adv_w = 101, .box_w = 6, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 66, .adv_w = 129, .box_w = 8, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 73, .adv_w = 129, .box_w = 7, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 80, .adv_w = 129, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 87, .adv_w = 129, .box_w = 7, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 94, .adv_w = 129, .box_w = 8, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 102, .adv_w = 129, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 110, .adv_w = 129, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 117, .adv_w = 129, .box_w = 7, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 124, .adv_w = 129, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 129, .adv_w = 129, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 134, .adv_w = 52, .box_w = 1, .box_h = 5, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 135, .adv_w = 58, .box_w = 3, .box_h = 7, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 138, .adv_w = 94, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 1},
    {.bitmap_index = 142, .adv_w = 110, .box_w = 5, .box_h = 4, .ofs_x = 1, .ofs_y = 2},
    {.bitmap_index = 145, .adv_w = 101, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 150, .adv_w = 91, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 155, .adv_w = 145, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 163, .adv_w = 137, .box_w = 8, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 171, .adv_w = 129, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 177, .adv_w = 123, .box_w = 7, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 185, .adv_w = 140, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 192, .adv_w = 120, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 198, .adv_w = 104, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 204, .adv_w = 137, .box_w = 8, .box_h = 9, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 213, .adv_w = 142, .box_w = 8, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 222, .adv_w = 56, .box_w = 2, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 224, .adv_w = 105, .box_w = 6, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 230, .adv_w = 131, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 237, .adv_w = 111, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 243, .adv_w = 167, .box_w = 9, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 252, .adv_w = 142, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 260, .adv_w = 141, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 268, .adv_w = 124, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 275, .adv_w = 142, .box_w = 8, .box_h = 10, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 285, .adv_w = 128, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 292, .adv_w = 112, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 298, .adv_w = 118, .box_w = 8, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 306, .adv_w = 136, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 313, .adv_w = 126, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 321, .adv_w = 178, .box_w = 10, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 331, .adv_w = 129, .box_w = 8, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 339, .adv_w = 118, .box_w = 8, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 348, .adv_w = 135, .box_w = 8, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 356, .adv_w = 71, .box_w = 3, .box_h = 12, .ofs_x = 1, .ofs_y = -4},
    {.bitmap_index = 361, .adv_w = 97, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 369, .adv_w = 74, .box_w = 4, .box_h = 12, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 375, .adv_w = 101, .box_w = 6, .box_h = 5, .ofs_x = 0, .ofs_y = 3},
    {.bitmap_index = 379, .adv_w = 73, .box_w = 5, .box_h = 1, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 380, .adv_w = 55, .box_w = 3, .box_h = 3, .ofs_x = 0, .ofs_y = 6},
    {.bitmap_index = 382, .adv_w = 103, .box_w = 6, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 387, .adv_w = 102, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 395, .adv_w = 89, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 399, .adv_w = 116, .box_w = 7, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 407, .adv_w = 92, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 411, .adv_w = 66, .box_w = 4, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 416, .adv_w = 101, .box_w = 7, .box_h = 9, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 424, .adv_w = 110, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 431, .adv_w = 51, .box_w = 2, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 434, .adv_w = 57, .box_w = 5, .box_h = 12, .ofs_x = -2, .ofs_y = -3},
    {.bitmap_index = 442, .adv_w = 104, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 448, .adv_w = 50, .box_w = 2, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 451, .adv_w = 181, .box_w = 11, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 460, .adv_w = 117, .box_w = 7, .box_h = 5, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 465, .adv_w = 100, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 469, .adv_w = 114, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = -4},
    {.bitmap_index = 477, .adv_w = 101, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 483, .adv_w = 90, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 487, .adv_w = 75, .box_w = 5, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 491, .adv_w = 83, .box_w = 5, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 496, .adv_w = 107, .box_w = 6, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 501, .adv_w = 96, .box_w = 6, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 506, .adv_w = 155, .box_w = 9, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 513, .adv_w = 95, .box_w = 6, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 518, .adv_w = 104, .box_w = 6, .box_h = 9, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 525, .adv_w = 88, .box_w = 6, .box_h = 6, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 530, .adv_w = 74, .box_w = 5, .box_h = 11, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 537, .adv_w = 57, .box_w = 1, .box_h = 17, .ofs_x = 1, .ofs_y = -5},
    {.bitmap_index = 540, .adv_w = 71, .box_w = 4, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 546, .adv_w = 137, .box_w = 8, .box_h = 2, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 548, .adv_w = 69, .box_w = 1, .box_h = 1, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 549, .adv_w = 50, .box_w = 2, .box_h = 9, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 552, .adv_w = 90, .box_w = 4, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 556, .adv_w = 118, .box_w = 7, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 563, .adv_w = 128, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 570, .adv_w = 114, .box_w = 7, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 577, .adv_w = 57, .box_w = 1, .box_h = 16, .ofs_x = 1, .ofs_y = -5},
    {.bitmap_index = 579, .adv_w = 74, .box_w = 4, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 584, .adv_w = 62, .box_w = 3, .box_h = 1, .ofs_x = 0, .ofs_y = 6},
    {.bitmap_index = 585, .adv_w = 168, .box_w = 10, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 595, .adv_w = 84, .box_w = 4, .box_h = 4, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 597, .adv_w = 129, .box_w = 8, .box_h = 5, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 602, .adv_w = 127, .box_w = 6, .box_h = 4, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 605, .adv_w = 113, .box_w = 5, .box_h = 1, .ofs_x = 2, .ofs_y = 3},
    {.bitmap_index = 606, .adv_w = 165, .box_w = 10, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 616, .adv_w = 73, .box_w = 5, .box_h = 1, .ofs_x = 0, .ofs_y = 9},
    {.bitmap_index = 617, .adv_w = 89, .box_w = 4, .box_h = 3, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 619, .adv_w = 100, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 624, .adv_w = 77, .box_w = 5, .box_h = 5, .ofs_x = 0, .ofs_y = 3},
    {.bitmap_index = 628, .adv_w = 68, .box_w = 5, .box_h = 5, .ofs_x = 0, .ofs_y = 3},
    {.bitmap_index = 632, .adv_w = 65, .box_w = 3, .box_h = 3, .ofs_x = 1, .ofs_y = 6},
    {.bitmap_index = 634, .adv_w = 130, .box_w = 7, .box_h = 9, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 642, .adv_w = 118, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 649, .adv_w = 45, .box_w = 1, .box_h = 1, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 650, .adv_w = 55, .box_w = 3, .box_h = 4, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 652, .adv_w = 52, .box_w = 1, .box_h = 5, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 653, .adv_w = 77, .box_w = 4, .box_h = 4, .ofs_x = 0, .ofs_y = 4},
    {.bitmap_index = 655, .adv_w = 128, .box_w = 7, .box_h = 5, .ofs_x = 1, .ofs_y = 1},
    {.bitmap_index = 660, .adv_w = 146, .box_w = 9, .box_h = 9, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 671, .adv_w = 150, .box_w = 9, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 680, .adv_w = 154, .box_w = 9, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 692, .adv_w = 85, .box_w = 5, .box_h = 10, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 699, .adv_w = 137, .box_w = 8, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 711, .adv_w = 137, .box_w = 8, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 723, .adv_w = 137, .box_w = 8, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 735, .adv_w = 137, .box_w = 8, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 746, .adv_w = 137, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 756, .adv_w = 137, .box_w = 9, .box_h = 11, .ofs_x = -1, .ofs_y = 0},
    {.bitmap_index = 769, .adv_w = 195, .box_w = 12, .box_h = 8, .ofs_x = -1, .ofs_y = 0},
    {.bitmap_index = 781, .adv_w = 123, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 792, .adv_w = 120, .box_w = 6, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 801, .adv_w = 120, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 812, .adv_w = 120, .box_w = 6, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 821, .adv_w = 120, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 829, .adv_w = 56, .box_w = 3, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 834, .adv_w = 56, .box_w = 4, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 840, .adv_w = 56, .box_w = 4, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 846, .adv_w = 56, .box_w = 3, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 850, .adv_w = 140, .box_w = 8, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 858, .adv_w = 142, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 869, .adv_w = 141, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 881, .adv_w = 141, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 893, .adv_w = 141, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 905, .adv_w = 141, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 916, .adv_w = 141, .box_w = 8, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 926, .adv_w = 100, .box_w = 4, .box_h = 4, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 928, .adv_w = 141, .box_w = 8, .box_h = 10, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 938, .adv_w = 136, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 949, .adv_w = 136, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 960, .adv_w = 136, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 971, .adv_w = 136, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 980, .adv_w = 118, .box_w = 8, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 992, .adv_w = 139, .box_w = 8, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1001, .adv_w = 98, .box_w = 6, .box_h = 11, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 1010, .adv_w = 103, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1017, .adv_w = 103, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1024, .adv_w = 103, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1031, .adv_w = 103, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1037, .adv_w = 103, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1043, .adv_w = 103, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1050, .adv_w = 144, .box_w = 8, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1056, .adv_w = 89, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 1062, .adv_w = 92, .box_w = 5, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1069, .adv_w = 92, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1075, .adv_w = 92, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1081, .adv_w = 92, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1086, .adv_w = 51, .box_w = 3, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1090, .adv_w = 51, .box_w = 4, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1095, .adv_w = 51, .box_w = 4, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1100, .adv_w = 51, .box_w = 3, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1103, .adv_w = 89, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1108, .adv_w = 117, .box_w = 7, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1115, .adv_w = 100, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1121, .adv_w = 100, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1127, .adv_w = 100, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1133, .adv_w = 100, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1140, .adv_w = 100, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1145, .adv_w = 102, .box_w = 5, .box_h = 5, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1149, .adv_w = 100, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 1154, .adv_w = 107, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1161, .adv_w = 107, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1168, .adv_w = 107, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1175, .adv_w = 107, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1181, .adv_w = 104, .box_w = 6, .box_h = 12, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 1190, .adv_w = 114, .box_w = 6, .box_h = 13, .ofs_x = 0, .ofs_y = -4},
    {.bitmap_index = 1200, .adv_w = 104, .box_w = 6, .box_h = 11, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 1209, .adv_w = 137, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1219, .adv_w = 103, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1225, .adv_w = 137, .box_w = 8, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1237, .adv_w = 103, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1244, .adv_w = 137, .box_w = 9, .box_h = 11, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 1257, .adv_w = 103, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 1264, .adv_w = 123, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1276, .adv_w = 89, .box_w = 5, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1283, .adv_w = 123, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1295, .adv_w = 89, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1303, .adv_w = 123, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1313, .adv_w = 89, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1318, .adv_w = 123, .box_w = 8, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1331, .adv_w = 89, .box_w = 5, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1338, .adv_w = 140, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1349, .adv_w = 143, .box_w = 9, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1360, .adv_w = 140, .box_w = 8, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1368, .adv_w = 116, .box_w = 7, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1376, .adv_w = 120, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1384, .adv_w = 92, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1389, .adv_w = 120, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1398, .adv_w = 92, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1404, .adv_w = 120, .box_w = 6, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1412, .adv_w = 92, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1417, .adv_w = 120, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 1426, .adv_w = 92, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 1431, .adv_w = 120, .box_w = 6, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1440, .adv_w = 92, .box_w = 5, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1447, .adv_w = 137, .box_w = 8, .box_h = 13, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 1460, .adv_w = 101, .box_w = 8, .box_h = 12, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 1472, .adv_w = 137, .box_w = 8, .box_h = 13, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 1485, .adv_w = 101, .box_w = 7, .box_h = 12, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 1496, .adv_w = 137, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 1507, .adv_w = 101, .box_w = 7, .box_h = 11, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 1517, .adv_w = 137, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 1529, .adv_w = 101, .box_w = 7, .box_h = 13, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 1541, .adv_w = 142, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1553, .adv_w = 110, .box_w = 7, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1564, .adv_w = 142, .box_w = 9, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1575, .adv_w = 110, .box_w = 6, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1582, .adv_w = 56, .box_w = 5, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1589, .adv_w = 51, .box_w = 5, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1594, .adv_w = 56, .box_w = 3, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1598, .adv_w = 51, .box_w = 3, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1601, .adv_w = 56, .box_w = 4, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1607, .adv_w = 51, .box_w = 4, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1612, .adv_w = 56, .box_w = 3, .box_h = 11, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 1617, .adv_w = 51, .box_w = 4, .box_h = 12, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 1623, .adv_w = 56, .box_w = 3, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1627, .adv_w = 51, .box_w = 2, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1629, .adv_w = 161, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1637, .adv_w = 108, .box_w = 6, .box_h = 12, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 1646, .adv_w = 105, .box_w = 8, .box_h = 11, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1657, .adv_w = 57, .box_w = 6, .box_h = 12, .ofs_x = -2, .ofs_y = -3},
    {.bitmap_index = 1666, .adv_w = 131, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 1676, .adv_w = 104, .box_w = 5, .box_h = 12, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 1684, .adv_w = 104, .box_w = 5, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1688, .adv_w = 111, .box_w = 6, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1697, .adv_w = 50, .box_w = 5, .box_h = 13, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1706, .adv_w = 111, .box_w = 6, .box_h = 12, .ofs_x = 1, .ofs_y = -4},
    {.bitmap_index = 1715, .adv_w = 50, .box_w = 3, .box_h = 13, .ofs_x = 0, .ofs_y = -4},
    {.bitmap_index = 1720, .adv_w = 111, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1726, .adv_w = 85, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1732, .adv_w = 111, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1738, .adv_w = 67, .box_w = 3, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1742, .adv_w = 111, .box_w = 7, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1749, .adv_w = 68, .box_w = 5, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1755, .adv_w = 142, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1767, .adv_w = 117, .box_w = 7, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1775, .adv_w = 142, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 1786, .adv_w = 117, .box_w = 7, .box_h = 8, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 1793, .adv_w = 142, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1805, .adv_w = 117, .box_w = 7, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1813, .adv_w = 139, .box_w = 8, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1822, .adv_w = 136, .box_w = 8, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 1833, .adv_w = 107, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 1838, .adv_w = 141, .box_w = 8, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1848, .adv_w = 100, .box_w = 5, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1853, .adv_w = 141, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1865, .adv_w = 100, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1871, .adv_w = 141, .box_w = 8, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1883, .adv_w = 100, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1890, .adv_w = 204, .box_w = 12, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1902, .adv_w = 149, .box_w = 9, .box_h = 6, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1909, .adv_w = 128, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1920, .adv_w = 90, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1926, .adv_w = 128, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 1936, .adv_w = 90, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = -4},
    {.bitmap_index = 1944, .adv_w = 128, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1955, .adv_w = 90, .box_w = 5, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1961, .adv_w = 112, .box_w = 6, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1970, .adv_w = 75, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1978, .adv_w = 112, .box_w = 6, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 1987, .adv_w = 75, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 1995, .adv_w = 112, .box_w = 6, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 2004, .adv_w = 75, .box_w = 5, .box_h = 9, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 2010, .adv_w = 112, .box_w = 6, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2019, .adv_w = 75, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 2027, .adv_w = 118, .box_w = 8, .box_h = 11, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 2038, .adv_w = 83, .box_w = 5, .box_h = 11, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 2045, .adv_w = 118, .box_w = 8, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 2057, .adv_w = 83, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 2065, .adv_w = 118, .box_w = 8, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 2073, .adv_w = 89, .box_w = 5, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 2078, .adv_w = 136, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2088, .adv_w = 107, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2094, .adv_w = 136, .box_w = 7, .box_h = 10, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2103, .adv_w = 107, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2109, .adv_w = 136, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2119, .adv_w = 107, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2125, .adv_w = 136, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2136, .adv_w = 107, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2143, .adv_w = 136, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2153, .adv_w = 107, .box_w = 6, .box_h = 8, .ofs_x = 1, .ofs_y = 1},
    {.bitmap_index = 2159, .adv_w = 136, .box_w = 7, .box_h = 11, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 2169, .adv_w = 107, .box_w = 6, .box_h = 9, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 2176, .adv_w = 178, .box_w = 10, .box_h = 12, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2191, .adv_w = 155, .box_w = 9, .box_h = 9, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2202, .adv_w = 118, .box_w = 8, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 2214, .adv_w = 104, .box_w = 6, .box_h = 13, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 2224, .adv_w = 118, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 2234, .adv_w = 135, .box_w = 8, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 2246, .adv_w = 88, .box_w = 6, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 2254, .adv_w = 135, .box_w = 8, .box_h = 10, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 2264, .adv_w = 88, .box_w = 6, .box_h = 8, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 2270, .adv_w = 135, .box_w = 8, .box_h = 12, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 2282, .adv_w = 88, .box_w = 6, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 2289, .adv_w = 48, .box_w = 7, .box_h = 13, .ofs_x = -2, .ofs_y = -3},
    {.bitmap_index = 2301, .adv_w = 142, .box_w = 6, .box_h = 1, .ofs_x = 2, .ofs_y = 3},
    {.bitmap_index = 2302, .adv_w = 201, .box_w = 10, .box_h = 1, .ofs_x = 2, .ofs_y = 3},
    {.bitmap_index = 2304, .adv_w = 112, .box_w = 7, .box_h = 1, .ofs_x = 0, .ofs_y = 2},
    {.bitmap_index = 2305, .adv_w = 73, .box_w = 5, .box_h = 2, .ofs_x = 0, .ofs_y = -3},
    {.bitmap_index = 2307, .adv_w = 55, .box_w = 2, .box_h = 3, .ofs_x = 1, .ofs_y = 5},
    {.bitmap_index = 2308, .adv_w = 42, .box_w = 2, .box_h = 3, .ofs_x = 0, .ofs_y = 6},
    {.bitmap_index = 2309, .adv_w = 42, .box_w = 2, .box_h = 3, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 2310, .adv_w = 42, .box_w = 2, .box_h = 3, .ofs_x = 1, .ofs_y = 6},
    {.bitmap_index = 2311, .adv_w = 102, .box_w = 5, .box_h = 3, .ofs_x = 1, .ofs_y = 5},
    {.bitmap_index = 2313, .adv_w = 101, .box_w = 5, .box_h = 3, .ofs_x = 1, .ofs_y = 5},
    {.bitmap_index = 2315, .adv_w = 101, .box_w = 5, .box_h = 4, .ofs_x = 1, .ofs_y = -2},
    {.bitmap_index = 2318, .adv_w = 73, .box_w = 4, .box_h = 7, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 2322, .adv_w = 85, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 1},
    {.bitmap_index = 2327, .adv_w = 75, .box_w = 3, .box_h = 3, .ofs_x = 1, .ofs_y = 3},
    {.bitmap_index = 2329, .adv_w = 143, .box_w = 7, .box_h = 1, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2330, .adv_w = 181, .box_w = 11, .box_h = 8, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 2341, .adv_w = 41, .box_w = 2, .box_h = 4, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 2342, .adv_w = 71, .box_w = 3, .box_h = 4, .ofs_x = 1, .ofs_y = 4},
    {.bitmap_index = 2344, .adv_w = 70, .box_w = 4, .box_h = 5, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 2347, .adv_w = 70, .box_w = 4, .box_h = 5, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 2350, .adv_w = 79, .box_w = 4, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2354, .adv_w = 73, .box_w = 5, .box_h = 1, .ofs_x = 0, .ofs_y = 9},
    {.bitmap_index = 2355, .adv_w = 103, .box_w = 7, .box_h = 9, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 2363, .adv_w = 176, .box_w = 9, .box_h = 5, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2369, .adv_w = 88, .box_w = 5, .box_h = 9, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 2375, .adv_w = 176, .box_w = 9, .box_h = 5, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2381, .adv_w = 88, .box_w = 5, .box_h = 9, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 2387, .adv_w = 194, .box_w = 11, .box_h = 5, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 2394, .adv_w = 88, .box_w = 5, .box_h = 10, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 2401, .adv_w = 88, .box_w = 5, .box_h = 12, .ofs_x = 0, .ofs_y = -4},
    {.bitmap_index = 2409, .adv_w = 176, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2417, .adv_w = 176, .box_w = 8, .box_h = 8, .ofs_x = 2, .ofs_y = 0},
    {.bitmap_index = 2425, .adv_w = 161, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 2438, .adv_w = 132, .box_w = 7, .box_h = 12, .ofs_x = 1, .ofs_y = -3},
    {.bitmap_index = 2449, .adv_w = 132, .box_w = 8, .box_h = 11, .ofs_x = 0, .ofs_y = -2},
    {.bitmap_index = 2460, .adv_w = 116, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2466, .adv_w = 116, .box_w = 7, .box_h = 7, .ofs_x = 0, .ofs_y = 0},
    {.bitmap_index = 2473, .adv_w = 116, .box_w = 6, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2479, .adv_w = 116, .box_w = 5, .box_h = 7, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2484, .adv_w = 116, .box_w = 7, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2491, .adv_w = 173, .box_w = 9, .box_h = 10, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 2503, .adv_w = 148, .box_w = 8, .box_h = 8, .ofs_x = 1, .ofs_y = 0},
    {.bitmap_index = 2511, .adv_w = 176, .box_w = 11, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 2525, .adv_w = 176, .box_w = 9, .box_h = 10, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 2537, .adv_w = 176, .box_w = 10, .box_h = 10, .ofs_x = 0, .ofs_y = -1},
    {.bitmap_index = 2550, .adv_w = 176, .box_w = 9, .box_h = 10, .ofs_x = 1, .ofs_y = -1},
    {.bitmap_index = 2562, .adv_w = 176, .box_w = 11, .box_h = 6, .ofs_x = 0, .ofs_y = 1},
    {.bitmap_index = 2571, .adv_w = 176, .box_w = 10, .box_h = 10, .ofs_x = 1, .ofs_y = -1}
};

/*---------------------
 *  CHARACTER MAPPING
 *--------------------*/

static const uint16_t unicode_list_2[] = {
    0x0, 0x1, 0x2, 0x4, 0x5, 0x6, 0x7, 0x8,
    0x9, 0xa, 0xb, 0xd, 0xe, 0xf, 0x13, 0x1d,
    0x1f, 0x20, 0x26, 0x27, 0x29, 0x2b, 0x31, 0x17d,
    0x17e, 0x17f, 0x180, 0x181, 0x182, 0x195, 0x627, 0x628,
    0x629, 0x62d, 0x62f, 0x64d, 0x650, 0x652, 0x653, 0x657,
    0x658, 0x686, 0x6f2, 0x739
};

static const uint16_t unicode_list_3[] = {
    0x0, 0xe, 0x15, 0x17
};

/*Collect the unicode lists and glyph_id offsets*/
static const lv_font_fmt_txt_cmap_t cmaps[] =
{
    {
        .range_start = 32, .range_length = 95, .glyph_id_start = 1,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    },
    {
        .range_start = 160, .range_length = 224, .glyph_id_start = 96,
        .unicode_list = NULL, .glyph_id_ofs_list = NULL, .list_length = 0, .type = LV_FONT_FMT_TXT_CMAP_FORMAT0_TINY
    },
    {
        .range_start = 8211, .range_length = 1850, .glyph_id_start = 320,
        .unicode_list = unicode_list_2, .glyph_id_ofs_list = NULL, .list_length = 44, .type = LV_FONT_FMT_TXT_CMAP_SPARSE_TINY
    },
    {
        .range_start = 128246, .range_length = 24, .glyph_id_start = 364,
        .unicode_list = unicode_list_3, .glyph_id_ofs_list = NULL, .list_length = 4, .type = LV_FONT_FMT_TXT_CMAP_SPARSE_TINY
    }
};

/*-----------------
 *    KERNING
 *----------------*/


/*Map glyph_ids to kern left classes*/
static const uint8_t kern_left_class_mapping[] =
{
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 1, 0, 2, 0, 3, 0, 4,
    0, 5, 6, 7, 5, 8, 9, 9,
    10, 11, 12, 0, 0, 0, 0, 0,
    0, 0, 13, 0, 14, 15, 16, 17,
    18, 0, 19, 20, 21, 22, 23, 24,
    25, 26, 27, 28, 29, 30, 31, 32,
    33, 34, 35, 36, 1, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 37,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 38, 0, 0, 0, 0,
    0, 0, 0, 0, 1, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 39,
    13, 13, 13, 13, 13, 13, 16, 14,
    16, 16, 16, 16, 19, 19, 19, 19,
    15, 24, 25, 25, 25, 25, 25, 0,
    25, 31, 31, 31, 31, 35, 26, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    13, 0, 13, 0, 13, 0, 14, 0,
    0, 0, 0, 0, 14, 0, 15, 0,
    0, 0, 16, 0, 0, 0, 16, 0,
    16, 0, 16, 0, 0, 0, 18, 0,
    0, 0, 18, 0, 0, 0, 0, 0,
    0, 0, 19, 0, 0, 0, 19, 0,
    19, 0, 0, 0, 0, 0, 21, 0,
    0, 22, 0, 22, 0, 22, 0, 0,
    0, 22, 0, 24, 0, 0, 0, 24,
    0, 0, 0, 0, 25, 0, 0, 0,
    25, 0, 16, 0, 28, 38, 28, 38,
    28, 38, 29, 0, 0, 0, 29, 0,
    29, 0, 30, 0, 30, 0, 0, 0,
    0, 0, 31, 0, 0, 0, 31, 0,
    31, 0, 31, 0, 0, 0, 0, 0,
    35, 36, 0, 36, 0, 36, 0, 0,
    0, 0, 0, 0, 40, 41, 0, 0,
    42, 43, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};

/*Map glyph_ids to kern right classes*/
static const uint8_t kern_right_class_mapping[] =
{
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 1, 2, 0, 3, 0, 4,
    0, 5, 0, 5, 0, 0, 0, 0,
    6, 0, 7, 8, 8, 0, 0, 0,
    9, 0, 10, 11, 12, 0, 0, 0,
    13, 0, 0, 14, 0, 0, 0, 0,
    15, 0, 16, 0, 17, 18, 19, 20,
    21, 0, 22, 23, 0, 0, 1, 0,
    0, 0, 24, 25, 26, 27, 28, 29,
    30, 31, 32, 33, 34, 35, 36, 37,
    38, 39, 40, 41, 42, 43, 44, 45,
    46, 47, 48, 49, 0, 0, 1, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 50, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 51, 0, 0, 0, 0,
    10, 10, 10, 10, 10, 10, 52, 12,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 15, 15, 15, 15, 15, 0,
    15, 19, 19, 19, 19, 22, 0, 0,
    53, 53, 53, 53, 53, 53, 24, 26,
    54, 54, 54, 54, 55, 55, 55, 55,
    0, 0, 56, 56, 56, 56, 56, 0,
    38, 0, 0, 0, 0, 48, 25, 48,
    10, 53, 10, 53, 10, 24, 12, 26,
    0, 0, 0, 0, 12, 26, 0, 27,
    0, 27, 0, 54, 0, 0, 0, 54,
    0, 28, 0, 54, 0, 0, 13, 30,
    0, 0, 13, 30, 0, 0, 0, 0,
    0, 0, 0, 55, 0, 0, 0, 32,
    0, 32, 0, 0, 0, 0, 0, 34,
    0, 0, 35, 0, 35, 0, 35, 0,
    0, 0, 35, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 15, 56, 0, 0,
    15, 56, 15, 38, 0, 41, 0, 41,
    0, 41, 17, 42, 0, 0, 17, 42,
    17, 42, 18, 43, 18, 43, 0, 0,
    0, 0, 19, 0, 0, 0, 19, 0,
    19, 0, 19, 44, 0, 0, 0, 0,
    22, 23, 49, 23, 49, 23, 49, 0,
    0, 0, 0, 0, 57, 58, 0, 0,
    59, 58, 0, 0, 0, 0, 0, 0,
    0, 0, 50, 51, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0
};

/*Kern values between classes*/
static const int8_t kern_class_values[] =
{
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    12, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, -11, 0, 0, 0,
    -12, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, -11, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 9, -13, -10, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 9, -17, -22,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, -13, -5,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, -9, 2, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, -9, 3, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, -10,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, -13, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, -21, -15, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    -17, -7, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, -17, -10, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, -3, 4, 4,
    0, 0, 0, 5, 0, 0, 0, -2,
    0, 0, -2, 0, 0, -10, -3, -6,
    -1, -7, 3, 2, 0, 2, 2, 2,
    0, 2, 2, 0, 3, 0, 0, 0,
    2, 0, 0, 0, 0, 2, 3, 0,
    -1, -2, 3, 0, 7, 0, 0, 0,
    0, 0, 0, 0, -5, -3, -5, 9,
    0, 0, 0, 0, 0, 0, 0, 9,
    -2, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, -3, 0,
    -2, -2, -2, 0, -2, 0, -2, 0,
    0, 0, 0, 0, -3, -2, 0, 0,
    0, 0, 0, 0, -2, 0, 0, 0,
    5, 0, -2, 0, 0, 0, 0, 0,
    0, 0, 0, 0, -14, -14, 0, 0,
    0, 0, 0, -7, 0, 0, 0, -2,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, -3, 0, 0, 0,
    0, 0, 0, 0, 0, -2, 0, 0,
    0, 0, 0, 0, 3, 0, 2, 0,
    -3, -2, 0, 0, 0, -7, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 2, 0, 0, 0, 0, 0,
    5, 2, 3, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 2,
    0, 0, -2, 0, 0, 5, 0, 0,
    0, 0, 0, -4, 0, 0, 0, 0,
    0, 0, -8, -8, 0, 0, 0, 0,
    0, -3, 0, 0, 0, -3, 0, 0,
    3, 0, 0, 9, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 7, 0, 2, 0, 0, 0,
    0, 0, 0, -3, 0, 0, 6, 0,
    0, 17, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 3, 0, 3, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, -2, -2, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, -4, -4, 0, 0, 0,
    0, 0, -3, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    -2, 0, -2, -2, -2, 0, -2, 0,
    -3, -3, 0, 0, -2, 0, -2, 0,
    0, 0, -2, 3, -2, 0, -2, -2,
    0, 0, 0, 0, -3, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 7, 0, 0, 0, 0, 0, 0,
    0, -3, 0, 0, 0, 0, 3, 0,
    0, 3, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 2, 0,
    -2, -3, 2, 0, 6, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    7, 0, 0, 0, 7, 0, 2, 0,
    -7, 3, -3, 0, -5, 0, 3, 3,
    3, 3, 3, 0, 3, 3, 2, 3,
    2, 0, 0, 3, 3, 2, 3, 2,
    3, 0, 2, 1, 0, 4, 2, 7,
    0, 0, 7, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, -2, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, -2,
    -2, 0, -3, -2, -3, -3, 0, 0,
    -3, -2, -2, 0, -2, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, -10, -10, 0, 0, 0, 0,
    0, -6, 0, 0, 0, -2, 0, 0,
    0, 0, 0, 0, 0, 0, 0, -3,
    0, -3, -3, 0, 0, -3, 0, -3,
    -3, -2, -1, -2, 0, -2, -2, -2,
    -2, 0, 2, -2, 2, 0, -3, -3,
    -2, 0, 0, -6, 0, 0, 0, 0,
    0, 0, 0, 0, 0, -17, -17, 0,
    0, 0, 0, 0, -6, 0, 0, -1,
    -13, 0, 0, 0, 0, 0, 0, 6,
    9, 0, -4, 0, -3, -3, -3, 0,
    -5, 0, -2, -2, 0, -2, -3, -2,
    -4, -3, -5, -5, -5, 4, -5, 2,
    -2, -3, -7, 2, 0, 0, -6, -5,
    -3, 0, -4, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, -2,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, -3, -2, -2,
    -2, -2, -1, 0, 0, -2, 0, -1,
    -1, -2, 0, -3, -2, -2, -1, 0,
    0, 0, 2, 0, 0, 0, 2, 0,
    0, -2, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 8, 8, 0, 0, 0,
    7, 0, 0, 0, 0, 0, 7, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    3, 0, 2, 0, 0, 0, 0, 2,
    0, 2, 0, 0, 0, 2, 0, 0,
    2, 0, 3, 0, 0, -1, -3, 3,
    0, 7, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, -2, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, -1,
    1, -1, 0, 0, 0, 0, 3, 0,
    0, -3, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, -9, -9, 0, 0, 0, 0, 0,
    -7, 0, 0, 0, -9, 0, -3, 0,
    9, 0, 0, 10, 15, 0, -9, 0,
    -7, -10, -10, 0, -12, 0, 0, 5,
    0, 0, -3, -5, -12, -3, -7, -2,
    -6, 0, -5, -3, -3, -3, -7, 0,
    0, 0, -7, 0, 0, 0, 0, 0,
    14, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, -1, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, -2, 0, 0, -2, -1, 0, -3,
    0, 0, 0, 0, 0, -1, 0, 0,
    -1, 0, 0, 0, 0, 0, 1, -1,
    -1, 0, 0, 0, 0, -1, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, -9, 0,
    -3, -2, -6, -2, -2, 3, 0, 0,
    7, 3, 0, 0, -7, 1, -7, -7,
    -3, 0, -5, 0, 0, 0, 1, 0,
    -3, -3, -6, -5, -7, -1, -3, 0,
    -2, 0, -2, -1, -3, 0, 0, 0,
    -9, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, -5, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, -3,
    0, -3, -3, -3, 0, -7, 0, -2,
    0, 0, 0, -3, 0, -3, -3, -3,
    0, -2, 0, -3, 0, -3, -3, -3,
    -2, 0, 0, -5, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 2, 0, 0,
    0, 0, 0, 0, 0, 0, -3, 0,
    0, -1, 0, -1, 0, -2, -2, -2,
    -2, 2, 0, 1, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, -8,
    3, -5, -6, -9, -3, -3, 0, 0,
    0, 5, 3, 0, 0, -9, 0, -10,
    -9, -9, -3, -10, 0, 0, 0, 0,
    0, -5, -5, -10, -3, -7, -3, -5,
    0, -7, -5, -7, -7, -10, -3, 0,
    0, -8, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    2, -5, 1, 2, 0, -3, 2, -3,
    -4, -5, -3, -3, -3, -2, -5, -3,
    -3, -5, 0, 2, -3, -3, -5, 0,
    -2, 5, 0, 10, 0, 0, 0, 0,
    0, 0, 0, 0, 17, 14, 0, 0,
    0, 0, 0, 0, 3, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 3, 0, 0,
    0, 0, 0, 0, 14, 14, 14, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 5,
    0, 0, 1, 5, -2, 3, 2, 1,
    3, 3, 2, 3, 0, 3, -2, 2,
    3, 8, 2, 8, 5, 2, 0, 6,
    0, 0, 0, 0, 0, 0, 0, 17,
    0, 17, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 17, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, -19,
    -19, 0, 0, 0, 0, 0, -15, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    -15, 0, 0, 0, 0, -9, 0, 0,
    0, 0, -14, -14, 0, 0, 0, 0,
    0, -9, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, -6, 0, 0, 0, 0,
    0, 0, 0, 0, 0, -19, -19, 0,
    0, 0, 0, 0, -15, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, -15, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    -14, -14, 0, 0, 0, 0, 0, -9,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, 0, 0, 0, 0, 0, 0, 0,
    0, -9, 0, 0, 0, 0, 0, 0,
    0
};


/*Collect the kern class' data in one place*/
static const lv_font_fmt_txt_kern_classes_t kern_classes =
{
    .class_pair_values   = kern_class_values,
    .left_class_mapping  = kern_left_class_mapping,
    .right_class_mapping = kern_right_class_mapping,
    .left_class_cnt      = 43,
    .right_class_cnt     = 59,
};

/*--------------------
 *  ALL CUSTOM DATA
 *--------------------*/

#if LVGL_VERSION_MAJOR == 8
/*Store all the custom data of the font*/
static  lv_font_fmt_txt_glyph_cache_t cache;
#endif

#if LVGL_VERSION_MAJOR >= 8
static const lv_font_fmt_txt_dsc_t font_dsc = {
#else
static lv_font_fmt_txt_dsc_t font_dsc = {
#endif
    .glyph_bitmap = glyph_bitmap,
    .glyph_dsc = glyph_dsc,
    .cmaps = cmaps,
    .kern_dsc = &kern_classes,
    .kern_scale = 16,
    .cmap_num = 4,
    .bpp = 1,
    .kern_classes = 1,
    .bitmap_format = 0,
#if LVGL_VERSION_MAJOR == 8
    .cache = &cache
#endif

};



/*-----------------
 *  PUBLIC FONT
 *----------------*/

/*Initialize a public general font descriptor*/
#if LVGL_VERSION_MAJOR >= 8
const lv_font_t SegoeUISymbol = {
#else
lv_font_t SegoeUISymbol = {
#endif
    .get_glyph_dsc = lv_font_get_glyph_dsc_fmt_txt,    /*Function pointer to get glyph's data*/
    .get_glyph_bitmap = lv_font_get_bitmap_fmt_txt,    /*Function pointer to get glyph's bitmap*/
    .line_height = 18,          /*The maximum line height required by the font*/
    .base_line = 5,             /*Baseline measured from the bottom of the line*/
#if !(LVGL_VERSION_MAJOR == 6 && LVGL_VERSION_MINOR == 0)
    .subpx = LV_FONT_SUBPX_NONE,
#endif
#if LV_VERSION_CHECK(7, 4, 0) || LVGL_VERSION_MAJOR >= 8
    .underline_position = -1,
    .underline_thickness = 1,
#endif
    .static_bitmap = 0,
    .dsc = &font_dsc,          /*The custom font data. Will be accessed by `get_glyph_bitmap/dsc` */
#if LV_VERSION_CHECK(8, 2, 0) || LVGL_VERSION_MAJOR >= 9
    .fallback = NULL,
#endif
    .user_data = NULL,
};



#endif /*#if SEGOEUISYMBOL*/
