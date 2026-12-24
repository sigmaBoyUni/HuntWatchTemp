#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class RebindingOperation : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "RebindingOperation", BNM::Image("Unity.InputSystem.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T kDefaultMagnitudeThreshold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kDefaultMagnitudeThreshold");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_kDefaultMagnitudeThreshold(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("kDefaultMagnitudeThreshold");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ActionToRebind() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActionToRebind");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.InputSystem.InputAction */
		void set_m_ActionToRebind(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ActionToRebind");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Nullable`1<UnityEngine.InputSystem.InputBinding> */
		template <typename T = void* /*GENERICTYPE*/> T m_BindingMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindingMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Nullable`1<UnityEngine.InputSystem.InputBinding> */
		void set_m_BindingMask(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_BindingMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Type */
		template <typename T = BNM::MonoType*> T m_ControlType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ControlType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Type */
		void set_m_ControlType(BNM::MonoType* value) {
			static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("m_ControlType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.Utilities.InternedString */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ExpectedLayout() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ExpectedLayout");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.InputSystem.Utilities.InternedString */
		void set_m_ExpectedLayout(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ExpectedLayout");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_IncludePathCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IncludePathCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_IncludePathCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_IncludePathCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_IncludePaths() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IncludePaths");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		void set_m_IncludePaths(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_IncludePaths");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_ExcludePathCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ExcludePathCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_ExcludePathCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ExcludePathCount");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ExcludePaths() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ExcludePaths");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		void set_m_ExcludePaths(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ExcludePaths");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T m_TargetBindingIndex() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetBindingIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_m_TargetBindingIndex(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TargetBindingIndex");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_BindingGroupForNewBinding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindingGroupForNewBinding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_BindingGroupForNewBinding(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_BindingGroupForNewBinding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T m_CancelBinding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CancelBinding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_m_CancelBinding(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_CancelBinding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_MagnitudeThreshold() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MagnitudeThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_MagnitudeThreshold(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MagnitudeThreshold");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Scores() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Scores");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		void set_m_Scores(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Scores");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Magnitudes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Magnitudes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single[] */
		void set_m_Magnitudes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Magnitudes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T m_LastMatchTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastMatchTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_m_LastMatchTime(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_LastMatchTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T m_StartTime() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Double */
		void set_m_StartTime(double value) {
			static BNM::Field<double> __bnm__field__ = StaticClass().GetField("m_StartTime");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_Timeout() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Timeout");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_Timeout(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_Timeout");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_WaitSecondsAfterMatch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WaitSecondsAfterMatch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_WaitSecondsAfterMatch(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_WaitSecondsAfterMatch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputControlList`1<UnityEngine.InputSystem.InputControl> */
		template <typename T = void* /*GENERICTYPE*/> T m_Candidates() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Candidates");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.InputSystem.InputControlList`1<UnityEngine.InputSystem.InputControl> */
		void set_m_Candidates(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Candidates");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation> */
		template <typename T = void* /*GENERICTYPE*/> T m_OnComplete() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnComplete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation> */
		void set_m_OnComplete(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnComplete");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation> */
		template <typename T = void* /*GENERICTYPE*/> T m_OnCancel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnCancel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation> */
		void set_m_OnCancel(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnCancel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation> */
		template <typename T = void* /*GENERICTYPE*/> T m_OnPotentialMatch() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnPotentialMatch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation> */
		void set_m_OnPotentialMatch(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnPotentialMatch");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`2<UnityEngine.InputSystem.InputControl,System.String> */
		template <typename T = void* /*GENERICTYPE*/> T m_OnGeneratePath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnGeneratePath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`2<UnityEngine.InputSystem.InputControl,System.String> */
		void set_m_OnGeneratePath(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnGeneratePath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`3<UnityEngine.InputSystem.InputControl,UnityEngine.InputSystem.LowLevel.InputEventPtr,System.Single> */
		template <typename T = void* /*GENERICTYPE*/> T m_OnComputeScore() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnComputeScore");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`3<UnityEngine.InputSystem.InputControl,UnityEngine.InputSystem.LowLevel.InputEventPtr,System.Single> */
		void set_m_OnComputeScore(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnComputeScore");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`2<UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation,System.String> */
		template <typename T = void* /*GENERICTYPE*/> T m_OnApplyBinding() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnApplyBinding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`2<UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation,System.String> */
		void set_m_OnApplyBinding(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnApplyBinding");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`2<UnityEngine.InputSystem.LowLevel.InputEventPtr,UnityEngine.InputSystem.InputDevice> */
		template <typename T = void* /*GENERICTYPE*/> T m_OnEventDelegate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnEventDelegate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`2<UnityEngine.InputSystem.LowLevel.InputEventPtr,UnityEngine.InputSystem.InputDevice> */
		void set_m_OnEventDelegate(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_OnEventDelegate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OnAfterUpdateDelegate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OnAfterUpdateDelegate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_m_OnAfterUpdateDelegate(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OnAfterUpdateDelegate");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout/Cache */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LayoutCache() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LayoutCache");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.InputSystem.Layouts.InputControlLayout/Cache */
		void set_m_LayoutCache(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LayoutCache");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Text.StringBuilder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PathBuilder() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PathBuilder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Text.StringBuilder */
		void set_m_PathBuilder(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PathBuilder");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation/Flags */
		template <typename T = int> T m_Flags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Flags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation/Flags */
		void set_m_Flags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_Flags");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.InputSystem.InputControl,System.Single> */
		template <typename T = void* /*GENERICTYPE*/> T m_StartingActuations() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartingActuations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.InputSystem.InputControl,System.Single> */
		void set_m_StartingActuations(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_StartingActuations");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.InputSystem.InputAction */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_action() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_action", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Nullable`1<UnityEngine.InputSystem.InputBinding> */
		template <typename T = void* /*GENERICTYPE*/> T get_bindingMask() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bindingMask", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputControlList`1<UnityEngine.InputSystem.InputControl> */
		template <typename T = void* /*GENERICTYPE*/> T get_candidates() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_candidates", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<System.Single> */
		template <typename T = void* /*GENERICTYPE*/> T get_scores() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scores", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.InputSystem.Utilities.ReadOnlyArray`1<System.Single> */
		template <typename T = void* /*GENERICTYPE*/> T get_magnitudes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_magnitudes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputControl */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_selectedControl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectedControl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_started() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_started", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_completed() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_completed", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_canceled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canceled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Double */
		template <typename T = double> T get_startTime() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_startTime", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_timeout() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_timeout", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_expectedControlType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_expectedControlType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithAction(BNM::IL2CPP::Il2CppObject* action) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithAction", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithMatchingEventsBeingSuppressed(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithMatchingEventsBeingSuppressed", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithCancelingThrough(BNM::Structures::Mono::String* binding) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithCancelingThrough", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](binding);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithCancelingThrough_1(BNM::IL2CPP::Il2CppObject* control) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithCancelingThrough", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithExpectedControlType(BNM::Structures::Mono::String* layoutName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithExpectedControlType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](layoutName);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithExpectedControlType_1(BNM::MonoType* type) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithExpectedControlType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithExpectedControlType_2() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithExpectedControlType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithTargetBinding(int bindingIndex) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithTargetBinding", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingIndex);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithBindingMask(void* /*GENERICTYPE*/ bindingMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithBindingMask", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bindingMask);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithBindingGroup(BNM::Structures::Mono::String* group) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithBindingGroup", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithoutGeneralizingPathOfSelectedControl() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithoutGeneralizingPathOfSelectedControl", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithRebindAddingNewBinding(BNM::Structures::Mono::String* group) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithRebindAddingNewBinding", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](group);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithMagnitudeHavingToBeGreaterThan(float magnitude) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithMagnitudeHavingToBeGreaterThan", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](magnitude);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithoutIgnoringNoisyControls() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithoutIgnoringNoisyControls", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithControlsHavingToMatchPath(BNM::Structures::Mono::String* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithControlsHavingToMatchPath", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithControlsExcluding(BNM::Structures::Mono::String* path) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithControlsExcluding", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](path);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T WithTimeout(float timeInSeconds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WithTimeout", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeInSeconds);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T OnComplete(void* /*GENERICTYPE*/ callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnComplete", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T OnCancel(void* /*GENERICTYPE*/ callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCancel", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T OnPotentialMatch(void* /*GENERICTYPE*/ callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPotentialMatch", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T OnGeneratePath(void* /*GENERICTYPE*/ callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGeneratePath", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T OnComputeScore(void* /*GENERICTYPE*/ callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnComputeScore", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T OnApplyBinding(void* /*GENERICTYPE*/ callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplyBinding", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T OnMatchWaitForAnother(float seconds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMatchWaitForAnother", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](seconds);
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Cancel() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cancel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Complete() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Complete", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddCandidate(BNM::IL2CPP::Il2CppObject* control, float score, float magnitude) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddCandidate", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control, score, magnitude);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveCandidate(BNM::IL2CPP::Il2CppObject* control) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCandidate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Dispose() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Finalize() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Finalize", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.InputSystem.InputActionRebindingExtensions/RebindingOperation */
		template <typename T = GlobalNamespace::RebindingOperation*> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T HookOnEvent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HookOnEvent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnhookOnEvent() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnhookOnEvent", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEvent(BNM::IL2CPP::Il2CppObject* eventPtr, BNM::IL2CPP::Il2CppObject* device) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEvent", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventPtr, device);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SortCandidatesByScore() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SortCandidatesByScore", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T HavePathMatch(BNM::IL2CPP::Il2CppObject* control, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* paths, int pathCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HavePathMatch", 3);
			return __bnm__method__(control, paths, pathCount);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T HookOnAfterUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HookOnAfterUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UnhookOnAfterUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnhookOnAfterUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnAfterUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAfterUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnComplete_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnComplete", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnCancel_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCancel", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ResetAfterMatchCompleted() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetAfterMatchCompleted", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ThrowIfRebindInProgress() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ThrowIfRebindInProgress", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T GeneratePathForControl(BNM::IL2CPP::Il2CppObject* control) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GeneratePathForControl", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](control);
		}
		
	};
}
