#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class PerformanceCountersElement : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "PerformanceCountersElement", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_Enabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Enabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Enabled(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Enabled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
