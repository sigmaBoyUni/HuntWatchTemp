#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Specialized {
			class IOrderedDictionary
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Specialized", "IOrderedDictionary", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item(int index, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, $value);
				}
				/* @brief Orig Type: System.Collections.IDictionaryEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Insert(int index, BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Insert", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, key, $value);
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
