#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Application
#undef Contact_Disabled
#undef Contact_Enabled
#undef Contact_Active
namespace OVR {
	namespace OpenVR {
		enum class EVRNotificationStyle : int
		{
			None = 0,
			Application = 100,
			Contact_Disabled = 200,
			Contact_Enabled = 201,
			Contact_Active = 202
		};
	}
}
