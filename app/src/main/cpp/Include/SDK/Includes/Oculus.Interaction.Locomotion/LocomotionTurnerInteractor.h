#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class LocomotionTurnerInteractor : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "LocomotionTurnerInteractor", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _origin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_origin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__origin(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_origin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _stabilizationPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stabilizationPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform */
				void set__stabilizationPoint(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_stabilizationPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _transformer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_transformer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__transformer(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_transformer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.ITrackingToWorldTransformer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Transformer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Transformer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.ITrackingToWorldTransformer */
				void set_Transformer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Transformer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _dragThresold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dragThresold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__dragThresold(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_dragThresold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _midPoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_midPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Pose */
				void set__midPoint(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_midPoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _axisValue() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_axisValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__axisValue(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_axisValue");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<System.Single> */
				template <typename T = void* /*GENERICTYPE*/> T _whenTurnDirectionChanged() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenTurnDirectionChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<System.Single> */
				void set__whenTurnDirectionChanged(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenTurnDirectionChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_DragThresold() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DragThresold", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_DragThresold(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DragThresold", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_MidPoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MidPoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Pose */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Origin() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Origin", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_WhenTurnDirectionChanged(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenTurnDirectionChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenTurnDirectionChanged(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenTurnDirectionChanged", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ShouldHover() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldHover", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ShouldUnhover() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldUnhover", 0);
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
				template <typename T = void> T HandleEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleEnabled", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DoHoverUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoHoverUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DoSelectUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSelectUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdatePointers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePointers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InitializeMidPoint(BNM::IL2CPP::Il2CppObject* pointer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeMidPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateMidPoint(BNM::IL2CPP::Il2CppObject* pointer, BNM::IL2CPP::Il2CppObject* midPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMidPoint", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointer, midPoint);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DragMidPoint(BNM::IL2CPP::Il2CppObject* worldMidPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DragMidPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](worldMidPoint);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateAxisValue(BNM::IL2CPP::Il2CppObject* pointer, BNM::IL2CPP::Il2CppObject* origin) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAxisValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointer, origin);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T Value() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Value", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.LocomotionTurnerInteractable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeCandidate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCandidate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllLocomotionTurnerInteractor(BNM::IL2CPP::Il2CppObject* origin, BNM::IL2CPP::Il2CppObject* selector, BNM::IL2CPP::Il2CppObject* stabilizationPoint, BNM::IL2CPP::Il2CppObject* transformer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllLocomotionTurnerInteractor", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin, selector, stabilizationPoint, transformer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOrigin(BNM::IL2CPP::Il2CppObject* origin) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOrigin", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](origin);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectSelector(BNM::IL2CPP::Il2CppObject* selector) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectSelector", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selector);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectStabilizationPoint(BNM::IL2CPP::Il2CppObject* stabilizationPoint) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectStabilizationPoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stabilizationPoint);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectTransformer(BNM::IL2CPP::Il2CppObject* transformer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectTransformer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Startb__24_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__24_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
