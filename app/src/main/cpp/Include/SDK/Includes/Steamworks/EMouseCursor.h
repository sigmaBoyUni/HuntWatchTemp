#pragma once
#include <BNMIncludes.hpp>

#undef dc_user
#undef dc_none
#undef dc_arrow
#undef dc_ibeam
#undef dc_hourglass
#undef dc_waitarrow
#undef dc_crosshair
#undef dc_up
#undef dc_sizenw
#undef dc_sizese
#undef dc_sizene
#undef dc_sizesw
#undef dc_sizew
#undef dc_sizee
#undef dc_sizen
#undef dc_sizes
#undef dc_sizewe
#undef dc_sizens
#undef dc_sizeall
#undef dc_no
#undef dc_hand
#undef dc_blank
#undef dc_middle_pan
#undef dc_north_pan
#undef dc_north_east_pan
#undef dc_east_pan
#undef dc_south_east_pan
#undef dc_south_pan
#undef dc_south_west_pan
#undef dc_west_pan
#undef dc_north_west_pan
#undef dc_alias
#undef dc_cell
#undef dc_colresize
#undef dc_copycur
#undef dc_verticaltext
#undef dc_rowresize
#undef dc_zoomin
#undef dc_zoomout
#undef dc_help
#undef dc_custom
#undef dc_last
namespace Steamworks {
	enum class EMouseCursor : int
	{
		dc_user = 0,
		dc_none = 1,
		dc_arrow = 2,
		dc_ibeam = 3,
		dc_hourglass = 4,
		dc_waitarrow = 5,
		dc_crosshair = 6,
		dc_up = 7,
		dc_sizenw = 8,
		dc_sizese = 9,
		dc_sizene = 10,
		dc_sizesw = 11,
		dc_sizew = 12,
		dc_sizee = 13,
		dc_sizen = 14,
		dc_sizes = 15,
		dc_sizewe = 16,
		dc_sizens = 17,
		dc_sizeall = 18,
		dc_no = 19,
		dc_hand = 20,
		dc_blank = 21,
		dc_middle_pan = 22,
		dc_north_pan = 23,
		dc_north_east_pan = 24,
		dc_east_pan = 25,
		dc_south_east_pan = 26,
		dc_south_pan = 27,
		dc_south_west_pan = 28,
		dc_west_pan = 29,
		dc_north_west_pan = 30,
		dc_alias = 31,
		dc_cell = 32,
		dc_colresize = 33,
		dc_copycur = 34,
		dc_verticaltext = 35,
		dc_rowresize = 36,
		dc_zoomin = 37,
		dc_zoomout = 38,
		dc_help = 39,
		dc_custom = 40,
		dc_last = 41
	};
}
