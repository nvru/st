static const OptionScheme optionscheme_habamax = {
	.name = "habamax",
	.colors =
		{
			/* 8 normal colors */
			"#1c1c1c",   /* 0 */
			"#af5f5f",   /* 1 */
			"#5faf5f",   /* 2 */
			"#af875f",   /* 3 */
			"#5f87af",   /* 4 */
			"#af87af",   /* 5 */
			"#5f8787",   /* 6 */
			"#9e9e9e",   /* 7 */

			/* 8 bright colors */
			"#767676",   /* 8 */
			"#d75f87",   /* 9 */
			"#87d787",   /* 10 */
			"#d7af87",   /* 11 */
			"#5fafd7",   /* 12 */
			"#d787d7",   /* 13 */
			"#87afaf",   /* 14 */
			"#bcbcbc",   /* 15 */

			[255] = 0,

			/* DefaultXX colors */
			"#ffffff",   /* 256 cursor background */
			"#000000",   /* 257 cursor foreground */
			"#bcbcbc",   /* 258 default foreground */
			"#000000",   /* 259 default background */
			// "#1c1c1c", /* 259 alt background */
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};
