#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class XRInteractableUtility

					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "XRInteractableUtility", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T $allowTriggerColliders$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$allowTriggerColliders$");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						static void set_$allowTriggerColliders$(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$allowTriggerColliders$");
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T get_allowTriggerColliders() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowTriggerColliders", 0);
							return __bnm__method__();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T set_allowTriggerColliders(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowTriggerColliders", 1);
							return __bnm__method__($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T TryGetClosestCollider(BNM::IL2CPP::Il2CppObject* interactable, BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject** distanceInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetClosestCollider", 3);
							return __bnm__method__(interactable, position, distanceInfo);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> static T TryGetClosestPointOnCollider(BNM::IL2CPP::Il2CppObject* interactable, BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject** distanceInfo) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetClosestPointOnCollider", 3);
							return __bnm__method__(interactable, position, distanceInfo);
						}
						
					};
				}
			}
		}
	}
}
