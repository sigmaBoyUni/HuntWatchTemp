#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class Extensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "Extensions", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> static T keysWithNullValue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keysWithNullValue");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Object> */
			static void set_keysWithNullValue(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("keysWithNullValue");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Merge(BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject* addHash) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Merge", 2);
				return __bnm__method__(target, addHash);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T MergeStringKeys(BNM::IL2CPP::Il2CppObject* target, BNM::IL2CPP::Il2CppObject* addHash) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeStringKeys", 2);
				return __bnm__method__(target, addHash);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ToStringFull(BNM::IL2CPP::Il2CppObject* origin) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToStringFull", 1);
				return __bnm__method__(origin);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ToStringFull_1(void* /*GENERICTYPE*/ data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToStringFull", 1);
				return __bnm__method__(data);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T ToStringFull_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToStringFull", 1);
				return __bnm__method__(data);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T StripToStringKeys(BNM::IL2CPP::Il2CppObject* original) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StripToStringKeys", 1);
				return __bnm__method__(original);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T StripToStringKeys_1(BNM::IL2CPP::Il2CppObject* original) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StripToStringKeys", 1);
				return __bnm__method__(original);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T StripKeysWithNullValues(BNM::IL2CPP::Il2CppObject* original) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StripKeysWithNullValues", 1);
				return __bnm__method__(original);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T StripKeysWithNullValues_1(BNM::IL2CPP::Il2CppObject* original) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StripKeysWithNullValues", 1);
				return __bnm__method__(original);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Contains(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* target, int nr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Contains", 2);
				return __bnm__method__(target, nr);
			}
			
		};
	}
}
