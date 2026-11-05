/* keys.bmp icon rectangles (x, y, w, h in pixels of the 768x512 atlas),
 * written by tools/controls_art/kb/build_kb.py. */
enum KeyIcon {
    KI_SPACE,
    KI_SHIFT,
    KI_CTRL,
    KI_ALT,
    KI_ENTER,
    KI_ESC,
    KI_TAB,
    KI_H,
    KI_Q,
    KI_Z,
    KI_X,
    KI_C,
    KI_V,
    KI_E,
    KI_R,
    KI_F,
    KI_WASD,
    KI_MOUSE_L,
    KI_MOUSE_R,
    KI_MOUSE_WHEEL,
    KI_MOUSE_MOVE,
    KI_ARROWS,
    KI_BACKSPACE,
    KI_F10,
    KI_COUNT
};
static const short kKeyIconRect[KI_COUNT][4] = {
    {2, 43, 124, 42},  /* SPACE */
    {159, 38, 66, 51},  /* SHIFT */
    {287, 38, 66, 51},  /* CTRL */
    {416, 38, 64, 51},  /* ALT */
    {539, 29, 74, 70},  /* ENTER */
    {674, 39, 59, 50},  /* ESC */
    {31, 162, 65, 59},  /* TAB */
    {160, 161, 63, 61},  /* H */
    {288, 161, 64, 61},  /* Q */
    {416, 161, 64, 61},  /* Z */
    {543, 161, 65, 61},  /* X */
    {672, 161, 64, 61},  /* C */
    {31, 288, 65, 64},  /* V */
    {159, 288, 66, 64},  /* E */
    {287, 288, 66, 64},  /* R */
    {416, 288, 63, 64},  /* F */
    {518, 284, 116, 71},  /* WASD */
    {676, 279, 56, 82},  /* MOUSE_L */
    {36, 407, 56, 82},  /* MOUSE_R */
    {164, 407, 56, 82},  /* MOUSE_WHEEL */
    {274, 398, 91, 99},  /* MOUSE_MOVE */
    {390, 413, 116, 70},  /* ARROWS */
    {526, 422, 99, 52},  /* BACKSPACE */
    {673, 419, 61, 57},  /* F10 */
};
