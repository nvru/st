static const OptionScheme optionscheme_tokyonight_night = {
	.name = "tokyonight_night",
	.colors =
		{
			/* 8 normal colors */
			"#15161e",   /* 0 */
			"#f7768e",   /* 1 */
			"#9ece6a",   /* 2 */
			"#e0af68",   /* 3 */
			"#7aa2f7",   /* 4 */
			"#bb9af7",   /* 5 */
			"#7dcfff",   /* 6 */
			"#a9b1d6",   /* 7 */

			/* 8 bright colors */
			"#414868",   /* 8 */
			"#f7768e",   /* 9 */
			"#9ece6a",   /* 10 */
			"#e0af68",   /* 11 */
			"#7aa2f7",   /* 12 */
			"#bb9af7",   /* 13 */
			"#7dcfff",   /* 14 */
			"#c0caf5",   /* 15 */

			[255] = 0,

			/* DefaultXX colors */
			"#c0caf5",   /* 256 */
			"#33467c",   /* 257 */
			"#c0caf5",   /* 258 default foreground */
			"#1a1b26",   /* 259 default background */
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};
