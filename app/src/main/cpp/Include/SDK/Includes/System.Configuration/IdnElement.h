#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class IdnElement : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "IdnElement", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.UriIdnScope */
			template <typename T = int> T get_Enabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Enabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Enabled(int $value) {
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
