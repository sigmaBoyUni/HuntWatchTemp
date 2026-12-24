#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class IGlobalConfigEvents
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "IGlobalConfigEvents", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnConfigAutoCreated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConfigAutoCreated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnConfigInstanceFirstAccessed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConfigInstanceFirstAccessed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
