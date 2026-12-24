#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Playables {
		class INotification
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Playables", "INotification", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			
		};
	}
}
