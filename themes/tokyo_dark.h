static const char *colorname[] = {
	/* 8 normal colors */
	"#15161e", /* Black */
	"#f7768e", /* Red */
	"#9ece6a", /* Green */
	"#e0af68", /* Yellow */
	"#7aa2f7", /* Blue */
	"#bb9af7", /* Magenta */
	"#7dcfff", /* Cyan */
	"#a9b1d6", /* White */

  /* 8 bright colors */
	"#414868", /* Bright Black */
	"#ff7a93", /* Bright Red */
	"#b9f27c", /* Bright Green */
	"#ff9e64", /* Bright Yellow */
	"#7da6ff", /* Bright Blue */
	"#bb9af7", /* Bright Magenta */
	"#7dcfff", /* Bright Cyan */
	"#c0caf5", /* Bright White */

	[255] = 0,

	/* more colors can be added after 255 to use with DefaultXX */
	"#cccccc",
	"#555555",
	"gray90", /* default foreground colour */
	"black",  /* default background colour */
};

/*
 * Default colors (colorname index)
 * foreground, background, cursor, reverse cursor
 */
unsigned int defaultfg = 258;
unsigned int defaultbg = 259;
unsigned int defaultcs = 256;
static unsigned int defaultrcs = 257;
