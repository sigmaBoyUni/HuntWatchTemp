#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class TeleportInteractor : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "TeleportInteractor", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _selector() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selector");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__selector(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_selector");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _hmd() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hmd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__hmd(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_hmd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.IHmd */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Hmd$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Hmd$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.IHmd */
				void set_$Hmd$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Hmd$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _teleportArc() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_teleportArc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__teleportArc(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_teleportArc");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.IPolyline */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $TeleportArc$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$TeleportArc$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.IPolyline */
				void set_$TeleportArc$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$TeleportArc$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _equalDistanceThreshold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_equalDistanceThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__equalDistanceThreshold(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_equalDistanceThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.TeleportHit */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _arcEnd() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_arcEnd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.TeleportHit */
				void set__arcEnd(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_arcEnd");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<Oculus.Interaction.Locomotion.LocomotionEvent> */
				template <typename T = void* /*GENERICTYPE*/> T _whenLocomotionPerformed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenLocomotionPerformed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<Oculus.Interaction.Locomotion.LocomotionEvent> */
				void set__whenLocomotionPerformed(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenLocomotionPerformed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.IHmd */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Hmd() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Hmd", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Hmd(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Hmd", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.IPolyline */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TeleportArc() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TeleportArc", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_TeleportArc(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TeleportArc", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_EqualDistanceThreshold() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EqualDistanceThreshold", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EqualDistanceThreshold(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EqualDistanceThreshold", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ArcOrigin() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ArcOrigin", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.TeleportHit */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ArcEnd() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ArcEnd", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TeleportTarget() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TeleportTarget", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_WhenLocomotionPerformed(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenLocomotionPerformed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenLocomotionPerformed(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenLocomotionPerformed", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CanSelect(BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanSelect", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InteractableSelected(BNM::IL2CPP::Il2CppObject* interactable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableSelected", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.TeleportInteractable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeCandidate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCandidate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T ComputeCandidateTiebreaker(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCandidateTiebreaker", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllTeleportInteractor(BNM::IL2CPP::Il2CppObject* selector) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllTeleportInteractor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selector);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectSelector(BNM::IL2CPP::Il2CppObject* selector) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSelector", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selector);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalHmd(BNM::IL2CPP::Il2CppObject* hmd) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalHmd", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hmd);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalTeleportArc(BNM::IL2CPP::Il2CppObject* teleportArc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalTeleportArc", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](teleportArc);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ComputeCandidateg__CheckViewToOriginBlockers$30_0(BNM::Structures::Unity::Vector3 viewPosition, BNM::IL2CPP::Il2CppObject* candidate, BNM::IL2CPP::Il2CppObject* _) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ComputeCandidate>g__CheckViewToOriginBlockers|30_0", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](viewPosition, candidate, _);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ComputeCandidateg__CheckCandidate$30_1(BNM::IL2CPP::Il2CppObject* candidate, BNM::IL2CPP::Il2CppObject* _) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ComputeCandidate>g__CheckCandidate|30_1", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](candidate, _);
				}
				
			};
		}
	}
}
