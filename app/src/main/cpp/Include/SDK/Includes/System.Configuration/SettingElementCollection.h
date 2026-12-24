#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Configuration {
		class SettingElementCollection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Configuration", "SettingElementCollection", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Configuration.ConfigurationElementCollectionType */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CollectionType() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CollectionType", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_ElementName() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ElementName", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Configuration.ConfigurationElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateNewElement() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNewElement", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Configuration.SettingElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Get(BNM::Structures::Mono::String* elementKey) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](elementKey);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetElementKey(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetElementKey", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			
		};
	}
}
