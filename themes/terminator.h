static const OptionScheme optionscheme_terminator = {
	.name = "terminator",
	.colors =
		{
			/* Normal colors */
			"#000000",   /* 0 black */
			"#cc0000",   /* 1 red */
			"#4e9a06",   /* 2 green */
			"#c4a000",   /* 3 yellow */
			"#3465a4",   /* 4 blue */
			"#75507b",   /* 5 magenta */
			"#06989a",   /* 6 cyan */
			"#b0b0b0",   /* 7 light gray */

			/* Bright colors */
			"#555753",   /* 8 */
			"#ef2929",   /* 9 */
			"#8ae234",   /* 10 */
			"#fce94f",   /* 11 */
			"#729fcf",   /* 12 */
			"#ad7fa8",   /* 13 */
			"#34e2e2",   /* 14 */
			"#eeeeec",   /* 15 */

			/* Special colors */
			[256] = "#b0b0b0",   /* cursor */
			[257] = "#000000",   /* reverse cursor */
			[258] = "#b0b0b0",   /* default foreground */
			[259] = "#000000",   /* default background */
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};
