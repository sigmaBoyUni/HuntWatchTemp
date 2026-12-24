#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class SchemeSettingElement : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "SchemeSettingElement", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.GenericUriParserOptions */
			template <typename T = int> T get_GenericUriParserOptions() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_GenericUriParserOptions", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
