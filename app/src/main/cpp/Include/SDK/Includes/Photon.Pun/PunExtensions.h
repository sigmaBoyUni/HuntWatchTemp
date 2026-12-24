#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class PunExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "PunExtensions", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Reflection.MethodInfo,System.Reflection.ParameterInfo[]> */
			template <typename T = void* /*GENERICTYPE*/> static T ParametersOfMethods() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ParametersOfMethods");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Reflection.MethodInfo,System.Reflection.ParameterInfo[]> */
			static void set_ParametersOfMethods(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ParametersOfMethods");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Reflection.ParameterInfo[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCachedParemeters(BNM::IL2CPP::Il2CppObject* mo) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedParemeters", 1);
				return __bnm__method__(mo);
			}
			/* @brief Orig Type: Photon.Pun.PhotonView[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetPhotonViewsInChildren(BNM::IL2CPP::Il2CppObject* go) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPhotonViewsInChildren", 1);
				return __bnm__method__(go);
			}
			/* @brief Orig Type: Photon.Pun.PhotonView */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPhotonView(BNM::IL2CPP::Il2CppObject* go) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPhotonView", 1);
				return __bnm__method__(go);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AlmostEquals(BNM::Structures::Unity::Vector3 target, BNM::Structures::Unity::Vector3 second, float sqrMagnitudePrecision) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlmostEquals", 3);
				return __bnm__method__(target, second, sqrMagnitudePrecision);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AlmostEquals_1(BNM::Structures::Unity::Vector2 target, BNM::Structures::Unity::Vector2 second, float sqrMagnitudePrecision) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlmostEquals", 3);
				return __bnm__method__(target, second, sqrMagnitudePrecision);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AlmostEquals_2(BNM::Structures::Unity::Quaternion target, BNM::Structures::Unity::Quaternion second, float maxAngle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlmostEquals", 3);
				return __bnm__method__(target, second, maxAngle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T AlmostEquals_3(float target, float second, float floatDiff) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AlmostEquals", 3);
				return __bnm__method__(target, second, floatDiff);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CheckIsAssignableFrom(BNM::MonoType* to, BNM::MonoType* from) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIsAssignableFrom", 2);
				return __bnm__method__(to, from);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T CheckIsInterface(BNM::MonoType* to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIsInterface", 1);
				return __bnm__method__(to);
			}
			
		};
	}
}
