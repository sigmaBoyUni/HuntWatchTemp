#pragma once
#include <BNMIncludes.hpp>

namespace ExitGames {
	namespace Client {
		namespace Photon {
			namespace StructWrapping {
				class StructWrapperUtility

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("ExitGames.Client.Photon.StructWrapping", "StructWrapperUtility", BNM::Image("Photon3Unity3D.dll"));
					}
					
					
					/* @brief Orig Type: System.Type */
					template <typename T = BNM::MonoType*> static T GetWrappedType(BNM::IL2CPP::Il2CppObject* obj) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetWrappedType", 1);
						return __bnm__method__(obj);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<T> */
					template <typename T = void* /*GENERICTYPE*/> static T Wrap(void* $value, bool persistant) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wrap", 2);
						return __bnm__method__($value, persistant);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<T> */
					template <typename T = void* /*GENERICTYPE*/> static T Wrap_1(void* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wrap", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<System.Byte> */
					template <typename T = void* /*GENERICTYPE*/> static T Wrap_2(BNM::Types::byte $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wrap", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.StructWrapping.StructWrapper`1<System.Boolean> */
					template <typename T = void* /*GENERICTYPE*/> static T Wrap_3(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Wrap", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsType(BNM::IL2CPP::Il2CppObject* obj) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsType", 1);
						return __bnm__method__(obj);
					}
					/* @brief Orig Type: T */
					template <typename T = void*> static T DisconnectPooling(void* table) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisconnectPooling", 1);
						return __bnm__method__(table);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<System.Object> */
					template <typename T = void* /*GENERICTYPE*/> static T ReleaseAllWrappers(void* /*GENERICTYPE*/ collection) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseAllWrappers", 1);
						return __bnm__method__(collection);
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T ReleaseAllWrappers_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* collection) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseAllWrappers", 1);
						return __bnm__method__(collection);
					}
					/* @brief Orig Type: ExitGames.Client.Photon.Hashtable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T ReleaseAllWrappers_2(BNM::IL2CPP::Il2CppObject* table) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseAllWrappers", 1);
						return __bnm__method__(table);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T BoxAll(BNM::IL2CPP::Il2CppObject* table, bool recursive) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BoxAll", 2);
						return __bnm__method__(table, recursive);
					}
					/* @brief Orig Type: T */
					template <typename T = void*> static T Unwrap(BNM::IL2CPP::Il2CppObject* obj) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unwrap", 1);
						return __bnm__method__(obj);
					}
					/* @brief Orig Type: T */
					template <typename T = void*> static T Get(BNM::IL2CPP::Il2CppObject* obj) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 1);
						return __bnm__method__(obj);
					}
					/* @brief Orig Type: T */
					template <typename T = void*> static T Unwrap_1(BNM::IL2CPP::Il2CppObject* table, BNM::IL2CPP::Il2CppObject* key) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unwrap", 2);
						return __bnm__method__(table, key);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T TryUnwrapValue(BNM::IL2CPP::Il2CppObject* table, BNM::Types::byte key, void** $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryUnwrapValue", 3);
						return __bnm__method__(table, key, $value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T TryGetValue(BNM::IL2CPP::Il2CppObject* table, BNM::Types::byte key, void** $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 3);
						return __bnm__method__(table, key, $value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T TryGetValue_1(BNM::IL2CPP::Il2CppObject* table, BNM::IL2CPP::Il2CppObject* key, void** $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 3);
						return __bnm__method__(table, key, $value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T TryUnwrapValue_1(BNM::IL2CPP::Il2CppObject* table, BNM::IL2CPP::Il2CppObject* key, void** $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryUnwrapValue", 3);
						return __bnm__method__(table, key, $value);
					}
					/* @brief Orig Type: T */
					template <typename T = void*> static T Unwrap_2(BNM::IL2CPP::Il2CppObject* table, BNM::Types::byte key) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unwrap", 2);
						return __bnm__method__(table, key);
					}
					/* @brief Orig Type: T */
					template <typename T = void*> static T Get_1(BNM::IL2CPP::Il2CppObject* table, BNM::Types::byte key) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 2);
						return __bnm__method__(table, key);
					}
					
				};
			}
		}
	}
}
