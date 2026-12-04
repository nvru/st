static const OptionScheme optionscheme_gruber_dark = {
	.name = "gruber-dark",
	.colors =
		{
			/* 8 normal colors */
			"#2e3436",   /* 0 */
			"#a40000",   /* 1 */
			"#4e9a06",   /* 2 */
			"#c4a000",   /* 3 */
			"#3465a4",   /* 4 */
			"#75507b",   /* 5 */
			"#34a0a4",   /* 6 */
			"#babdb9",   /* 7 */

			/* 8 bright colors */
			"#555753",   /* 8 */
			"#ef2929",   /* 9 */
			"#8ae234",   /* 10 */
			"#fce94f",   /* 11 */
			"#729fcf",   /* 12 */
			"#ad7fa8",   /* 13 */
			"#72d9cf",   /* 14 */
			"#eeeeec",   /* 15 */

			[255] = 0,

			/* DefaultXX colors */
			"#cccccc",   /* 256 */
			"#555555",   /* 257 */
			"#e4e4ef",   /* 258 default foreground */
			"#181818",   /* 259 default background */
			// "#000000", /* 259 alt background */
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 256,
	.defaultrcs = 257,
};
