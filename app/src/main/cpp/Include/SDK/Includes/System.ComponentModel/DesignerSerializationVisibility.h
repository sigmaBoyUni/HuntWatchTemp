#pragma once
#include <BNMIncludes.hpp>

#undef Hidden
#undef Visible
#undef Content
namespace System {
	namespace ComponentModel {
		enum class DesignerSerializationVisibility : int
		{
			Hidden = 0,
			Visible = 1,
			Content = 2
		};
	}
}
