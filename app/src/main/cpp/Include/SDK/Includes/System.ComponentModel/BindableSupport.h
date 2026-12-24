#pragma once
#include <BNMIncludes.hpp>

#undef No
#undef Yes
#undef Default
namespace System {
	namespace ComponentModel {
		enum class BindableSupport : int
		{
			No = 0,
			Yes = 1,
			Default = 2
		};
	}
}
