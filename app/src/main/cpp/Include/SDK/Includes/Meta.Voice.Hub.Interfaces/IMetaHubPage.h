#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Hub {
			namespace Interfaces {
				class IMetaHubPage
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.Voice.Hub.Interfaces", "IMetaHubPage", BNM::Image("Meta.Voice.Hub.Runtime.dll"));
					}
					
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnGUI() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGUI", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
