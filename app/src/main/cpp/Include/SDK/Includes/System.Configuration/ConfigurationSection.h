#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class ConfigurationSection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "ConfigurationSection", BNM::Image("System.Configuration.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeSection(BNM::IL2CPP::Il2CppObject* reader) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeSection", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsModified() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsModified", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetModified() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetModified", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T SerializeSection(BNM::IL2CPP::Il2CppObject* parentElement, BNM::Structures::Mono::String* name, int saveMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeSection", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parentElement, name, saveMode);
			}
			
		};
	}
}
