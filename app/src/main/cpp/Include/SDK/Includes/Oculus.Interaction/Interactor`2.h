#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class Interactor$2 : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "Interactor`2", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> static T DefaultNativeId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultNativeId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			static void set_DefaultNativeId(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("DefaultNativeId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T _nativeId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_nativeId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			void set__nativeId(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("_nativeId");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _activeState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activeState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__activeState(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_activeState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IActiveState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ActiveState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ActiveState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IActiveState */
			void set_ActiveState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ActiveState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
			template <typename T = void* /*GENERICTYPE*/> T _interactableFilters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactableFilters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
			void set__interactableFilters(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_interactableFilters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.IGameObjectFilter> */
			template <typename T = void* /*GENERICTYPE*/> T InteractableFilters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InteractableFilters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.IGameObjectFilter> */
			void set_InteractableFilters(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("InteractableFilters");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _candidateTiebreaker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_candidateTiebreaker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__candidateTiebreaker(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_candidateTiebreaker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.IComparer`1<TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> T CandidateTiebreaker() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CandidateTiebreaker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.IComparer`1<TInteractable> */
			void set_CandidateTiebreaker(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("CandidateTiebreaker");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`1<TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> T _computeCandidateOverride() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_computeCandidateOverride");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`1<TInteractable> */
			void set__computeCandidateOverride(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_computeCandidateOverride");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _clearComputeCandidateOverrideOnSelect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clearComputeCandidateOverrideOnSelect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__clearComputeCandidateOverrideOnSelect(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_clearComputeCandidateOverrideOnSelect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T _computeShouldSelectOverride() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_computeShouldSelectOverride");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`1<System.Boolean> */
			void set__computeShouldSelectOverride(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_computeShouldSelectOverride");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _clearComputeShouldSelectOverrideOnSelect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clearComputeShouldSelectOverrideOnSelect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__clearComputeShouldSelectOverrideOnSelect(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_clearComputeShouldSelectOverrideOnSelect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Func`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T _computeShouldUnselectOverride() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_computeShouldUnselectOverride");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Func`1<System.Boolean> */
			void set__computeShouldUnselectOverride(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_computeShouldUnselectOverride");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _clearComputeShouldUnselectOverrideOnUnselect() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clearComputeShouldUnselectOverrideOnUnselect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__clearComputeShouldUnselectOverrideOnUnselect(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_clearComputeShouldUnselectOverrideOnUnselect");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractorState */
			template <typename T = int> T _state() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.InteractorState */
			void set__state(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_state");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`1<Oculus.Interaction.InteractorStateChangeArgs> */
			template <typename T = void* /*GENERICTYPE*/> T WhenStateChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenStateChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<Oculus.Interaction.InteractorStateChangeArgs> */
			void set_WhenStateChanged(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenStateChanged");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenPreprocessed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenPreprocessed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_WhenPreprocessed(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenPreprocessed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenProcessed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenProcessed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_WhenProcessed(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenProcessed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T WhenPostprocessed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenPostprocessed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			void set_WhenPostprocessed(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("WhenPostprocessed");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.ISelector */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _selector() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ISelector */
			void set__selector(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_selector");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T _maxIterationsPerFrame() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxIterationsPerFrame");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set__maxIterationsPerFrame(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxIterationsPerFrame");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Queue`1<System.Boolean> */
			template <typename T = void* /*GENERICTYPE*/> T _selectorQueue() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selectorQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Queue`1<System.Boolean> */
			void set__selectorQueue(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_selectorQueue");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TInteractable */
			template <typename T = void*> T _candidate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_candidate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TInteractable */
			void set__candidate(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_candidate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TInteractable */
			template <typename T = void*> T _interactable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TInteractable */
			void set__interactable(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_interactable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: TInteractable */
			template <typename T = void*> T _selectedInteractable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_selectedInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: TInteractable */
			void set__selectedInteractable(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_selectedInteractable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.MultiAction`1<TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> T _whenInteractableSet() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenInteractableSet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MultiAction`1<TInteractable> */
			void set__whenInteractableSet(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenInteractableSet");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.MultiAction`1<TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> T _whenInteractableUnset() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenInteractableUnset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MultiAction`1<TInteractable> */
			void set__whenInteractableUnset(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenInteractableUnset");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.MultiAction`1<TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> T _whenInteractableSelected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenInteractableSelected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MultiAction`1<TInteractable> */
			void set__whenInteractableSelected(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenInteractableSelected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.MultiAction`1<TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> T _whenInteractableUnselected() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_whenInteractableUnselected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.MultiAction`1<TInteractable> */
			void set__whenInteractableUnselected(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_whenInteractableUnselected");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.UniqueIdentifier */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _identifier() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_identifier");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.UniqueIdentifier */
			void set__identifier(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_identifier");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _data() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__data(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_data");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $Data$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Data$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_$Data$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Data$");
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $IsRootDriver$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsRootDriver$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$IsRootDriver$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsRootDriver$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoPreprocess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoPreprocess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoNormalUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoNormalUpdate", 0);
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
			template <typename T = void> T DoPostprocess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoPostprocess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShouldSelect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldSelect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_ShouldUnselect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldUnselect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ComputeShouldSelect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeShouldSelect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ComputeShouldUnselect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeShouldUnselect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenStateChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenStateChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenStateChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenStateChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenPreprocessed(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenPreprocessed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenPreprocessed(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenPreprocessed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenProcessed(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenProcessed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenProcessed(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenProcessed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_WhenPostprocessed(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenPostprocessed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_WhenPostprocessed(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenPostprocessed", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_MaxIterationsPerFrame() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxIterationsPerFrame", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxIterationsPerFrame(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxIterationsPerFrame", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: Oculus.Interaction.ISelector */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Selector() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Selector", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Selector(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Selector", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_QueuedSelect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QueuedSelect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_QueuedUnselect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_QueuedUnselect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.InteractorState */
			template <typename T = int> T get_State() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_State", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_State(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_State", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CandidateProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CandidateProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TInteractable */
			template <typename T = void*> T get_Candidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Candidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TInteractable */
			template <typename T = void*> T get_Interactable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Interactable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TInteractable */
			template <typename T = void*> T get_SelectedInteractable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SelectedInteractable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasCandidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasCandidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasInteractable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasInteractable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasSelectedInteractable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasSelectedInteractable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.MAction`1<TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> T get_WhenInteractableSet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenInteractableSet", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.MAction`1<TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> T get_WhenInteractableUnset() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenInteractableUnset", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.MAction`1<TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> T get_WhenInteractableSelected() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenInteractableSelected", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.MAction`1<TInteractable> */
			template <typename T = void* /*GENERICTYPE*/> T get_WhenInteractableUnselected() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WhenInteractableUnselected", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractableSet(void* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableSet", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractableUnset(void* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableUnset", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractableSelected(void* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableSelected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractableUnselected(void* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableUnselected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Identifier() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Identifier", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Data() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Data", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Data(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Data", 1);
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
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetComputeCandidateOverride(void* /*GENERICTYPE*/ computeCandidate, bool shouldClearOverrideOnSelect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetComputeCandidateOverride", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](computeCandidate, shouldClearOverrideOnSelect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearComputeCandidateOverride() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearComputeCandidateOverride", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetComputeShouldSelectOverride(void* /*GENERICTYPE*/ computeShouldSelect, bool clearOverrideOnSelect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetComputeShouldSelectOverride", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](computeShouldSelect, clearOverrideOnSelect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearComputeShouldSelectOverride() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearComputeShouldSelectOverride", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetComputeShouldUnselectOverride(void* /*GENERICTYPE*/ computeShouldUnselect, bool clearOverrideOnUnselect) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetComputeShouldUnselectOverride", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](computeShouldUnselect, clearOverrideOnUnselect);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearComputeShouldUnselectOverride() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearComputeShouldUnselectOverride", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Preprocess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Preprocess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Process() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Postprocess() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Postprocess", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessCandidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessCandidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InteractableChangesUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableChangesUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Hover() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Hover", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Unhover() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unhover", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Select() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Select", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Unselect() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unselect", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: TInteractable */
			template <typename T = void*> T ComputeCandidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCandidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T ComputeCandidateTiebreaker(void* a, void* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeCandidateTiebreaker", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T CanSelect(void* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanSelect", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetInteractable(void* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetInteractable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnsetInteractable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsetInteractable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SelectInteractable(void* interactable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SelectInteractable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactable);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnselectInteractable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnselectInteractable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Enable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Enable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Disable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleEnabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleEnabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleDisabled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleDisabled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleSelected() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSelected", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleUnselected() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleUnselected", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UpdateActiveState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateActiveState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsRootDriver() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRootDriver", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsRootDriver(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsRootDriver", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Drive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Drive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalActiveState(BNM::IL2CPP::Il2CppObject* activeState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalActiveState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalInteractableFilters(void* /*GENERICTYPE*/ interactableFilters) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalInteractableFilters", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactableFilters);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalCandidateTiebreaker(void* /*GENERICTYPE*/ candidateTiebreaker) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalCandidateTiebreaker", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](candidateTiebreaker);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalData(BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
			}
			
		};
	}
}
