#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class SnapInteractable : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "SnapInteractable", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Rigidbody */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _rigidbody() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rigidbody");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rigidbody */
			void set__rigidbody(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rigidbody");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _snapPoseDelegate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_snapPoseDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__snapPoseDelegate(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_snapPoseDelegate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.ISnapPoseDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $SnapPoseDelegate$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SnapPoseDelegate$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ISnapPoseDelegate */
			void set_$SnapPoseDelegate$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$SnapPoseDelegate$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _movementProvider() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_movementProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__movementProvider(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_movementProvider");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IMovementProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $MovementProvider$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$MovementProvider$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IMovementProvider */
			void set_$MovementProvider$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$MovementProvider$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.CollisionInteractionRegistry`2<Oculus.Interaction.SnapInteractor,Oculus.Interaction.SnapInteractable> */
			template <typename T = void* /*GENERICTYPE*/> static T _registry() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_registry");
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.CollisionInteractionRegistry`2<Oculus.Interaction.SnapInteractor,Oculus.Interaction.SnapInteractable> */
			static void set__registry(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_registry");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Rigidbody */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Rigidbody() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Rigidbody", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.ISnapPoseDelegate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SnapPoseDelegate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SnapPoseDelegate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SnapPoseDelegate(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SnapPoseDelegate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.IMovementProvider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MovementProvider() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MovementProvider", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MovementProvider(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MovementProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Reset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = void> T InteractorAdded(BNM::IL2CPP::Il2CppObject* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractorAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractorRemoved(BNM::IL2CPP::Il2CppObject* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractorRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SelectingInteractorAdded(BNM::IL2CPP::Il2CppObject* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectingInteractorAdded", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SelectingInteractorRemoved(BNM::IL2CPP::Il2CppObject* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectingInteractorRemoved", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractorHoverUpdated(BNM::IL2CPP::Il2CppObject* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractorHoverUpdated", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T PoseForInteractor(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject** result) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PoseForInteractor", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, result);
			}
			/* @brief Orig Type: Oculus.Interaction.IMovement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GenerateMovement(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* interactor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GenerateMovement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, interactor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectAllSnapInteractable(BNM::IL2CPP::Il2CppObject* rigidbody) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllSnapInteractable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rigidbody);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectRigidbody(BNM::IL2CPP::Il2CppObject* rigidbody) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRigidbody", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rigidbody);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalMovementProvider(BNM::IL2CPP::Il2CppObject* provider) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalMovementProvider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](provider);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalSnapPoseDelegate(BNM::IL2CPP::Il2CppObject* snapPoseDelegate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalSnapPoseDelegate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](snapPoseDelegate);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Startb__16_0() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__16_0", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
