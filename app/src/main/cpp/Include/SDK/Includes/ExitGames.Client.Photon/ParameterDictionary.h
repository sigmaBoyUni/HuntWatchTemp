#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			class ParameterDictionary : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("ExitGames.Client.Photon", "ParameterDictionary", BNM::Image("Photon3Unity3D.dll"));
				}
				
				/* @brief Orig Type: ExitGames.Client.Photon.NonAllocDictionary`2<System.Byte,System.Object> */
				template <typename T = void* /*GENERICTYPE*/> T paramDict() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("paramDict");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.NonAllocDictionary`2<System.Byte,System.Object> */
				void set_paramDict(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("paramDict");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapperPools */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T wrapperPools() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("wrapperPools");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapperPools */
				void set_wrapperPools(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("wrapperPools");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: ExitGames.Client.Photon.NonAllocDictionary`2<System.Byte,System.Object> */
				template <typename T = void* /*GENERICTYPE*/> static T op_Implicit(ExitGames::Client::Photon::ParameterDictionary* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("op_Implicit", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<System.Collections.Generic.KeyValuePair`2<System.Byte,System.Object>> */
				template <typename T = void* /*GENERICTYPE*/> T System_Collections_Generic_IEnumerableSystem_Collections_Generic_KeyValuePairSystem_ByteSystem_Object_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.Generic.IEnumerable<System.Collections.Generic.KeyValuePair<System.Byte,System.Object>>.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: ExitGames.Client.Photon.NonAllocDictionary`2/PairIterator<System.Byte,System.Object> */
				template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(BNM::Types::byte key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Item(BNM::Types::byte key, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Item", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Count() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add(BNM::Types::byte code, BNM::Structures::Mono::String* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add_1(BNM::Types::byte code, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add_2(BNM::Types::byte code, BNM::Types::byte $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add_3(BNM::Types::byte code, bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add_4(BNM::Types::byte code, short $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add_5(BNM::Types::byte code, int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add_6(BNM::Types::byte code, int64_t $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, $value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Add_7(BNM::Types::byte code, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, $value);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T Unwrap(BNM::Types::byte key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unwrap", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: T */
				template <typename T = void*> T Get(BNM::Types::byte key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ContainsKey(BNM::Types::byte key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ContainsKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T TryGetObject(BNM::Types::byte key) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetValue(BNM::Types::byte key, BNM::IL2CPP::Il2CppObject** $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TryGetValue_1(BNM::Types::byte key, void** $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, $value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ToStringFull(bool includeTypes) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToStringFull", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](includeTypes);
				}
				
			};
		}
	}
}
