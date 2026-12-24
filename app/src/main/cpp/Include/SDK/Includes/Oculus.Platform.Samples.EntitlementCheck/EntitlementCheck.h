#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Samples {
			namespace EntitlementCheck {
				class EntitlementCheck : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Platform.Samples.EntitlementCheck", "EntitlementCheck", BNM::Image("Oculus.Platform.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T exitAppOnFailure() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("exitAppOnFailure");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_exitAppOnFailure(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("exitAppOnFailure");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T UserFailedEntitlementCheck() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UserFailedEntitlementCheck");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action */
					static void set_UserFailedEntitlementCheck(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UserFailedEntitlementCheck");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Action */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T UserPassedEntitlementCheck() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UserPassedEntitlementCheck");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Action */
					static void set_UserPassedEntitlementCheck(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UserPassedEntitlementCheck");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T add_UserFailedEntitlementCheck(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_UserFailedEntitlementCheck", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T remove_UserFailedEntitlementCheck(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_UserFailedEntitlementCheck", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T add_UserPassedEntitlementCheck(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_UserPassedEntitlementCheck", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T remove_UserPassedEntitlementCheck(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_UserPassedEntitlementCheck", 1);
						return __bnm__method__($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Start() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T EntitlementCheckCallback(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EntitlementCheckCallback", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleEntitlementCheckResult(bool result) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleEntitlementCheckResult", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
					}
					
				};
			}
		}
	}
}
