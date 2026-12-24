#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class ClimbProvider : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "ClimbProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor> */
					template <typename T = void* /*GENERICTYPE*/> T m_GrabbingInteractors() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GrabbingInteractors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor> */
					void set_m_GrabbingInteractors(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GrabbingInteractors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.ClimbInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T m_GrabbedClimbables() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GrabbedClimbables");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.ClimbInteractable> */
					void set_m_GrabbedClimbables(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GrabbedClimbables");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_InteractorAnchorWorldPosition() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractorAnchorWorldPosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_InteractorAnchorWorldPosition(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_InteractorAnchorWorldPosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_InteractorAnchorClimbSpacePosition() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InteractorAnchorClimbSpacePosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_InteractorAnchorClimbSpacePosition(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_InteractorAnchorClimbSpacePosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ClimbSettingsDatumProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ClimbSettings() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ClimbSettings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.ClimbSettingsDatumProperty */
					void set_m_ClimbSettings(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ClimbSettings");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ClimbSettingsDatumProperty */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_climbSettings() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_climbSettings", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_climbSettings(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_climbSettings", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StartClimbGrab(BNM::IL2CPP::Il2CppObject* climbInteractable, BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartClimbGrab", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](climbInteractable, interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FinishClimbGrab(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishClimbGrab", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateClimbAnchor(BNM::IL2CPP::Il2CppObject* climbInteractable, BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateClimbAnchor", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](climbInteractable, interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StepClimbMovement(BNM::IL2CPP::Il2CppObject* currentClimbInteractable, BNM::IL2CPP::Il2CppObject* currentInteractor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StepClimbMovement", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentClimbInteractable, currentInteractor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FinishLocomotion() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishLocomotion", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ClimbSettings */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetActiveClimbSettings(BNM::IL2CPP::Il2CppObject* climbInteractable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActiveClimbSettings", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](climbInteractable);
					}
					
				};
			}
		}
	}
}
