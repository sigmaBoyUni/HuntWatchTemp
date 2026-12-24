#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class ConfigurationElement : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "ConfigurationElement", BNM::Image("System.Configuration.dll"));
			}
			
			
			/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeElement(BNM::IL2CPP::Il2CppObject* reader, bool serializeCollectionKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeElement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader, serializeCollectionKey);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InitializeDefault() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeDefault", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsModified() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsModified", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PostDeserialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PostDeserialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset(System::Configuration::ConfigurationElement* parentElement) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parentElement);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ResetModified() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetModified", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SerializeToXmlElement(BNM::IL2CPP::Il2CppObject* writer, BNM::Structures::Mono::String* elementName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SerializeToXmlElement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](writer, elementName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Unmerge(System::Configuration::ConfigurationElement* sourceElement, System::Configuration::ConfigurationElement* parentElement, int saveMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unmerge", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceElement, parentElement, saveMode);
			}
			
		};
	}
}
