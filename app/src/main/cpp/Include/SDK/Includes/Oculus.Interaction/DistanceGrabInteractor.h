#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class DistanceGrabInteractor : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "DistanceGrabInteractor", BNM::Image("Oculus.Interaction.dll"));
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
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _grabCenter() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabCenter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set__grabCenter(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_grabCenter");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _grabTarget() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabTarget");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set__grabTarget(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_grabTarget");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _velocityCalculator() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_velocityCalculator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__velocityCalculator(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_velocityCalculator");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.Throw.IVelocityCalculator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $VelocityCalculator$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$VelocityCalculator$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.Throw.IVelocityCalculator */
			void set_$VelocityCalculator$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$VelocityCalculator$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.DistantCandidateComputer`2<Oculus.Interaction.DistanceGrabInteractor,Oculus.Interaction.DistanceGrabInteractable> */
			template <typename T = void* /*GENERICTYPE*/> T _distantCandidateComputer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_distantCandidateComputer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.DistantCandidateComputer`2<Oculus.Interaction.DistanceGrabInteractor,Oculus.Interaction.DistanceGrabInteractable> */
			void set__distantCandidateComputer(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_distantCandidateComputer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IMovement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _movement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_movement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IMovement */
			void set__movement(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_movement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T $HitPoint$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$HitPoint$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set_$HitPoint$(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("$HitPoint$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $BestInteractableWeight$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$BestInteractableWeight$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$BestInteractableWeight$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$BestInteractableWeight$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Oculus.Interaction.Throw.IVelocityCalculator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VelocityCalculator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VelocityCalculator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_VelocityCalculator(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VelocityCalculator", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Origin() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Origin", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T get_HitPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HitPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_HitPoint(BNM::Structures::Unity::Vector3 $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HitPoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.IRelativeToRef */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_DistanceInteractable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DistanceInteractable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_BestInteractableWeight() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BestInteractableWeight", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_BestInteractableWeight(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BestInteractableWeight", 1);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoPreprocess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoPreprocess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.DistanceGrabInteractable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeCandidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCandidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractableSelected(BNM::IL2CPP::Il2CppObject* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableSelected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractableUnselected(BNM::IL2CPP::Il2CppObject* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableUnselected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleOtherPointerEventRaised(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleOtherPointerEventRaised", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputePointerPose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputePointerPose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoSelectUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSelectUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllDistanceGrabInteractor(BNM::IL2CPP::Il2CppObject* selector, void* /*GENERICTYPE*/ distantCandidateComputer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllDistanceGrabInteractor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selector, distantCandidateComputer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectSelector(BNM::IL2CPP::Il2CppObject* selector) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSelector", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selector);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectDistantCandidateComputer(void* /*GENERICTYPE*/ distantCandidateComputer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectDistantCandidateComputer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](distantCandidateComputer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalGrabCenter(BNM::IL2CPP::Il2CppObject* grabCenter) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalGrabCenter", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabCenter);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalGrabTarget(BNM::IL2CPP::Il2CppObject* grabTarget) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalGrabTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabTarget);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalVelocityCalculator(BNM::IL2CPP::Il2CppObject* velocityCalculator) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalVelocityCalculator", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](velocityCalculator);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Startb__23_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__23_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
