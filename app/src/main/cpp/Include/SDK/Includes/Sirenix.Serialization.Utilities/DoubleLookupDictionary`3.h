#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		namespace Utilities {
			class DoubleLookupDictionary$3 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Sirenix.Serialization.Utilities", "DoubleLookupDictionary`3", BNM::Image("Sirenix.Serialization.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.IEqualityComparer`1<TSecondKey> */
				template <typename T = void* /*GENERICTYPE*/> T secondKeyComparer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("secondKeyComparer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.IEqualityComparer`1<TSecondKey> */
				void set_secondKeyComparer(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("secondKeyComparer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<TSecondKey,TValue> */
				template <typename T = void* /*GENERICTYPE*/> T get_Item(void* firstKey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](firstKey);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T InnerCount(void* firstKey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InnerCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](firstKey);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T TotalInnerCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TotalInnerCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ContainsKeys(void* firstKey, void* secondKey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsKeys", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](firstKey, secondKey);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetInnerValue(void* firstKey, void* secondKey, void** $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetInnerValue", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](firstKey, secondKey, $value);
				}
				/* @brief Orig Type: TValue */
				template <typename T = void*> T AddInner(void* firstKey, void* secondKey, void* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddInner", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](firstKey, secondKey, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T RemoveInner(void* firstKey, void* secondKey) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveInner", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](firstKey, secondKey);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveWhere(void* /*GENERICTYPE*/ predicate) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveWhere", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](predicate);
				}
				
			};
		}
	}
}
