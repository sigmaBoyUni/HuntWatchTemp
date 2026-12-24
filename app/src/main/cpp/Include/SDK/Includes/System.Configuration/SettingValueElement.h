#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class SettingValueElement : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "SettingValueElement", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Configuration.ConfigurationPropertyCollection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Properties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Properties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Xml.XmlNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ValueXml() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ValueXml", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_ValueXml(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ValueXml", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeserializeElement(BNM::IL2CPP::Il2CppObject* reader, bool serializeCollectionKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeElement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reader, serializeCollectionKey);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsModified() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsModified", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset(BNM::IL2CPP::Il2CppObject* parentElement) {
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
			template <typename T = void> T Unmerge(BNM::IL2CPP::Il2CppObject* sourceElement, BNM::IL2CPP::Il2CppObject* parentElement, int saveMode) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unmerge", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceElement, parentElement, saveMode);
			}
			
		};
	}
}
