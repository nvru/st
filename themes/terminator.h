static const char *colorname[] = {
	/* Normal colors */
	"#000000", /* black */
	"#cc0000", /* red */
	"#4e9a06", /* green */
	"#c4a000", /* yellow */
	"#3465a4", /* blue */
	"#75507b", /* magenta */
	"#06989a", /* cyan */
	"#b0b0b0", /* light gray */

    /* Bright colors */
	"#555753",
	"#ef2929",
	"#8ae234",
	"#fce94f",
	"#729fcf",
	"#ad7fa8",
	"#34e2e2",
	"#eeeeec",

	/* Special colors */
	[256] = "#b0b0b0", /* Cursor */
	[257] = "#000000", /* Reverse cursor */
	[258] = "#b0b0b0", /* Default foreground */
	[259] = "#000000", /* Default background */
};

/*
 * Default colors (colorname index)
 * foreground, background, cursor, reverse cursor
 */
unsigned int defaultfg = 258;
unsigned int defaultbg = 259;
unsigned int defaultcs = 256;
static unsigned int defaultrcs = 257;
