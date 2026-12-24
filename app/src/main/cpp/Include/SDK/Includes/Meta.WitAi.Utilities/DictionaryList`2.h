#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Utilities {
			class DictionaryList$2 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Utilities", "DictionaryList`2", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<T,System.Collections.Generic.List`1<U>> */
				template <typename T = void* /*GENERICTYPE*/> T dictionary() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dictionary");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<T,System.Collections.Generic.List`1<U>> */
				void set_dictionary(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("dictionary");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add(void* key, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveAt(void* key, int index) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAt", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, index);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Remove(void* key, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Remove", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<U> */
				template <typename T = void* /*GENERICTYPE*/> T get_Item(void* key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item(void* key, void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetValue(void* key, void** values) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, values);
				}
				
			};
		}
	}
}
