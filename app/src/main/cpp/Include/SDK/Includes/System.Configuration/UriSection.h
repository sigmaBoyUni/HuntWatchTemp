#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class UriSection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "UriSection", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Configuration.IdnElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Idn() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Idn", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Configuration.IriParsingElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_IriParsing() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IriParsing", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Configuration.SchemeSettingElementCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SchemeSettings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SchemeSettings", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
