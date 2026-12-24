#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		namespace Configuration {
			class BypassElementCollection : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Net.Configuration", "BypassElementCollection", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Net.Configuration.BypassElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item(int index, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
				}
				/* @brief Orig Type: System.Net.Configuration.BypassElement */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item_1(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item_1(BNM::Structures::Mono::String* name, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ThrowOnDuplicate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ThrowOnDuplicate", 0);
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
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetElementKey(BNM::IL2CPP::Il2CppObject* element) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetElementKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T IndexOf(BNM::IL2CPP::Il2CppObject* element) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Remove(BNM::IL2CPP::Il2CppObject* element) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Remove_1(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveAt(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAt", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				
			};
		}
	}
}
