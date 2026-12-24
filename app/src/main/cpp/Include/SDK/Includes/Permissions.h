#pragma once
#include <BNMIncludes.hpp>

#undef Mask
#undef S_IRWXU
#undef S_IRUSR
#undef S_IWUSR
#undef S_IXUSR
#undef S_IRWXG
#undef S_IRGRP
#undef S_IWGRP
#undef S_IXGRP
#undef S_IRWXO
#undef S_IROTH
#undef S_IWOTH
#undef S_IXOTH
namespace GlobalNamespace {
	enum class Permissions : int
	{
		Mask = 511,
		S_IRWXU = 448,
		S_IRUSR = 256,
		S_IWUSR = 128,
		S_IXUSR = 64,
		S_IRWXG = 56,
		S_IRGRP = 32,
		S_IWGRP = 16,
		S_IXGRP = 8,
		S_IRWXO = 7,
		S_IROTH = 4,
		S_IWOTH = 2,
		S_IXOTH = 1
	};
}
