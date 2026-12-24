#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Samples {
			class LocomotionTutorialProgressTracker : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Samples", "LocomotionTutorialProgressTracker", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.UI.Image[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _dots() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dots");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UI.Image[] */
				void set__dots(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_dots");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Sprite */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _pendingSprite() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pendingSprite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Sprite */
				void set__pendingSprite(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pendingSprite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Sprite */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _currentSprite() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentSprite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Sprite */
				void set__currentSprite(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_currentSprite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Sprite */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _completedSprite() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_completedSprite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Sprite */
				void set__completedSprite(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_completedSprite");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Locomotion.LocomotionEvent/TranslationType> */
				template <typename T = void* /*GENERICTYPE*/> T _consumeTranslationEvents() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_consumeTranslationEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Locomotion.LocomotionEvent/TranslationType> */
				void set__consumeTranslationEvents(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_consumeTranslationEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Locomotion.LocomotionEvent/RotationType> */
				template <typename T = void* /*GENERICTYPE*/> T _consumeRotationEvents() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_consumeRotationEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Locomotion.LocomotionEvent/RotationType> */
				void set__consumeRotationEvents(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_consumeRotationEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _locomotionHandler() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_locomotionHandler");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__locomotionHandler(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_locomotionHandler");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.ILocomotionEventHandler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T LocomotionHandler() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LocomotionHandler");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.ILocomotionEventHandler */
				void set_LocomotionHandler(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("LocomotionHandler");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenCompleted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenCompleted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set_WhenCompleted(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenCompleted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _started() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__started(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _currentProgress() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_currentProgress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__currentProgress(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_currentProgress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _totalProgress() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_totalProgress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__totalProgress(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_totalProgress");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T LocomotionEventHandled(BNM::IL2CPP::Il2CppObject* arg1, BNM::IL2CPP::Il2CppObject* arg2) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LocomotionEventHandled", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arg1, arg2);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Progress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Progress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ResetProgress() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetProgress", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllLocomotionTutorialProgressTracker(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dots, BNM::IL2CPP::Il2CppObject* pendingSprite, BNM::IL2CPP::Il2CppObject* currentSprite, BNM::IL2CPP::Il2CppObject* completedSprite, void* /*GENERICTYPE*/ consumeTranslationEvents, void* /*GENERICTYPE*/ consumeRotationEvents, BNM::IL2CPP::Il2CppObject* locomotionHandler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllLocomotionTutorialProgressTracker", 7);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dots, pendingSprite, currentSprite, completedSprite, consumeTranslationEvents, consumeRotationEvents, locomotionHandler);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectDots(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dots) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectDots", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dots);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectPendingSprite(BNM::IL2CPP::Il2CppObject* pendingSprite) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPendingSprite", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pendingSprite);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectCurrentSprite(BNM::IL2CPP::Il2CppObject* currentSprite) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectCurrentSprite", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentSprite);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectCompletedSprite(BNM::IL2CPP::Il2CppObject* completedSprite) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectCompletedSprite", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](completedSprite);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectConsumeTranslationEvents(void* /*GENERICTYPE*/ consumeTranslationEvents) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectConsumeTranslationEvents", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](consumeTranslationEvents);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectConsumeRotationEvents(void* /*GENERICTYPE*/ consumeRotationEvents) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectConsumeRotationEvents", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](consumeRotationEvents);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectLocomotionHandler(BNM::IL2CPP::Il2CppObject* locomotionHandler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectLocomotionHandler", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](locomotionHandler);
				}
				
			};
		}
	}
}
