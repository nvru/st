static const OptionScheme optionscheme_default = {
	.name = "default",
	.colors =
		{
			/* 8 normal colors */
			"black",     /* 0 */
			"red3",      /* 1 */
			"green3",    /* 2 */
			"yellow3",   /* 3 */
			"blue2",     /* 4 */
			"magenta3",  /* 5 */
			"cyan3",     /* 6 */
			"gray90",    /* 7 */

		/* 8 bright colors */
			"gray50",    /* 8 */
			"red",       /* 9 */
			"green",     /* 10 */
			"yellow",    /* 11 */
			"#5c5cff",   /* 12 */
			"magenta",   /* 13 */
			"cyan",      /* 14 */
			"white",     /* 15 */

			[255] = 0,

			/* DefaultXX colors */
			"#cccccc",   /* 256 */
			"#555555",   /* 257 */
			"gray90",    /* 258 default foreground */
			"black",     /* 259 default background */
		},
	.defaultfg = 258,
	.defaultbg = 259,
	.defaultcs = 258,
	.defaultrcs = 259,
};
