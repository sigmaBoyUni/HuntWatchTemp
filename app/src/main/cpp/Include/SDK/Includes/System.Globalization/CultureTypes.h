#pragma once
#include <BNMIncludes.hpp>

#undef NeutralCultures
#undef SpecificCultures
#undef InstalledWin32Cultures
#undef AllCultures
#undef UserCustomCulture
#undef ReplacementCultures
#undef WindowsOnlyCultures
#undef FrameworkCultures
namespace System {
	namespace Globalization {
		enum class CultureTypes : int
		{
			NeutralCultures = 1,
			SpecificCultures = 2,
			InstalledWin32Cultures = 4,
			AllCultures = 7,
			UserCustomCulture = 8,
			ReplacementCultures = 16,
			WindowsOnlyCultures = 32,
			FrameworkCultures = 64
		};
	}
}
