#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Values$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Values`1", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T m_CurrentTimeMs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentTimeMs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_m_CurrentTimeMs(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("m_CurrentTimeMs");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/Values`1/TransitionEventsFrameState<T> */
		template <typename T = void* /*GENERICTYPE*/> T m_CurrentFrameEventsState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentFrameEventsState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/Values`1/TransitionEventsFrameState<T> */
		void set_m_CurrentFrameEventsState(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CurrentFrameEventsState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/Values`1/TransitionEventsFrameState<T> */
		template <typename T = void* /*GENERICTYPE*/> T m_NextFrameEventsState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NextFrameEventsState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/Values`1/TransitionEventsFrameState<T> */
		void set_m_NextFrameEventsState(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_NextFrameEventsState");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/AnimationDataSet`2<UnityEngine.UIElements.StylePropertyAnimationSystem/Values`1/TimingData<T>,UnityEngine.UIElements.StylePropertyAnimationSystem/Values`1/StyleData<T>> */
		template <typename T = void* /*GENERICTYPE*/> T running() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("running");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/AnimationDataSet`2<UnityEngine.UIElements.StylePropertyAnimationSystem/Values`1/TimingData<T>,UnityEngine.UIElements.StylePropertyAnimationSystem/Values`1/StyleData<T>> */
		void set_running(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("running");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/AnimationDataSet`2<UnityEngine.UIElements.StylePropertyAnimationSystem/Values`1/EmptyData<T>,T> */
		template <typename T = void* /*GENERICTYPE*/> T completed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("completed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UIElements.StylePropertyAnimationSystem/AnimationDataSet`2<UnityEngine.UIElements.StylePropertyAnimationSystem/Values`1/EmptyData<T>,T> */
		void set_completed(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("completed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isEmpty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isEmpty", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Func`3<T,T,System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T get_SameFunc() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SameFunc", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SwapFrameStates() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwapFrameStates", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T QueueEvent(BNM::IL2CPP::Il2CppObject* evt, BNM::IL2CPP::Il2CppObject* epp) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueEvent", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt, epp);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearEventQueue(BNM::IL2CPP::Il2CppObject* epp) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearEventQueue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](epp);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T QueueTransitionRunEvent(BNM::IL2CPP::Il2CppObject* ve, int runningIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueTransitionRunEvent", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, runningIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T QueueTransitionStartEvent(BNM::IL2CPP::Il2CppObject* ve, int runningIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueTransitionStartEvent", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, runningIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T QueueTransitionEndEvent(BNM::IL2CPP::Il2CppObject* ve, int runningIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueTransitionEndEvent", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, runningIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T QueueTransitionCancelEvent(BNM::IL2CPP::Il2CppObject* ve, int runningIndex, int64_t panelElapsedMs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueueTransitionCancelEvent", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, runningIndex, panelElapsedMs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SendTransitionCancelEvent(BNM::IL2CPP::Il2CppObject* ve, int runningIndex, int64_t panelElapsedMs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendTransitionCancelEvent", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, runningIndex, panelElapsedMs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CancelAllAnimations() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelAllAnimations", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CancelAllAnimations_1(BNM::IL2CPP::Il2CppObject* ve) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelAllAnimations", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CancelAnimation(BNM::IL2CPP::Il2CppObject* ve, int id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelAnimation", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, id);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateAnimation(BNM::IL2CPP::Il2CppObject* ve, int id) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAnimation", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, id);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetAllAnimations(BNM::IL2CPP::Il2CppObject* ve, void* /*GENERICTYPE*/ outPropertyIds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllAnimations", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, outPropertyIds);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T ComputeReversingShorteningFactor(int oldIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeReversingShorteningFactor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](oldIndex);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T ComputeReversingDuration(int newTransitionDurationMs, float newReversingShorteningFactor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeReversingDuration", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTransitionDurationMs, newReversingShorteningFactor);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T ComputeReversingDelay(int delayMs, float newReversingShorteningFactor) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeReversingDelay", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](delayMs, newReversingShorteningFactor);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T StartTransition(BNM::IL2CPP::Il2CppObject* owner, int prop, void* startValue, void* endValue, int durationMs, int delayMs, void* /*GENERICTYPE*/ easingCurve, int64_t currentTimeMs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartTransition", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](owner, prop, startValue, endValue, durationMs, delayMs, easingCurve, currentTimeMs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ForceComputedStyleEndValue(int runningIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceComputedStyleEndValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](runningIndex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update(int64_t currentTimeMs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentTimeMs);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ProcessEventQueue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessEventQueue", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateProgress(int64_t currentTimeMs) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateProgress", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentTimeMs);
		}
		
	};
}
