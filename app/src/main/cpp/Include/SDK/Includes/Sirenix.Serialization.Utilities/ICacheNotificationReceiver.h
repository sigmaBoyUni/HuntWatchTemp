#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class ICacheNotificationReceiver
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "ICacheNotificationReceiver", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnFreed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFreed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnClaimed() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnClaimed", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
