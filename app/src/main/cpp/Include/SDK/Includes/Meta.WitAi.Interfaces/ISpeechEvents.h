#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Interfaces {
			class ISpeechEvents
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Interfaces", "ISpeechEvents", BNM::Image("Meta.WitAi.dll"));
				}
				
				
				
			};
		}
	}
}
