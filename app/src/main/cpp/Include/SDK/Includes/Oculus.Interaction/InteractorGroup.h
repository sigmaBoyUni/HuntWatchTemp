#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class InteractorGroup : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "InteractorGroup", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
			template <typename T = void* /*GENERICTYPE*/> T _interactors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
			void set__interactors(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_interactors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.IInteractor> */
			template <typename T = void* /*GENERICTYPE*/> T Interactors() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Interactors");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.IReadOnlyList`1<Oculus.Interaction.IInteractor> */
			void set_Interactors(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Interactors");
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
			/* @brief Orig Type: UnityEngine.Object */
			template <typename T = BNM::UnityEngine::Object*> T _candidateComparer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_candidateComparer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Object */
			void set__candidateComparer(BNM::UnityEngine::Object* value) {
				static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_candidateComparer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.ICandidateComparer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CandidateComparer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CandidateComparer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.ICandidateComparer */
			void set_CandidateComparer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CandidateComparer");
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
			/* @brief Orig Type: Oculus.Interaction.InteractorGroup/InteractorPredicate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T TruePredicate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TruePredicate");
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.InteractorGroup/InteractorPredicate */
			static void set_TruePredicate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TruePredicate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractorGroup/InteractorPredicate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T HasCandidatePredicate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HasCandidatePredicate");
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.InteractorGroup/InteractorPredicate */
			static void set_HasCandidatePredicate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HasCandidatePredicate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.InteractorGroup/InteractorPredicate */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T HasInteractablePredicate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HasInteractablePredicate");
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.InteractorGroup/InteractorPredicate */
			static void set_HasInteractablePredicate(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HasInteractablePredicate");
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
			template <typename T = int> T get_MaxIterationsPerFrame() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxIterationsPerFrame", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_MaxIterationsPerFrame(int $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MaxIterationsPerFrame", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Data() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Data", 0);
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
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CandidateProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CandidateProperties", 0);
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Identifier() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Identifier", 0);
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CompareStates(int a, int b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareStates", 2);
				return __bnm__method__(a, b);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T TryGetBestCandidateIndex(BNM::IL2CPP::Il2CppObject* predicate, BNM::IL2CPP::Il2CppObject** bestCandidateIndex, int betterThan, int skipIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetBestCandidateIndex", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](predicate, bestCandidateIndex, betterThan, skipIndex);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AnyInteractor(BNM::IL2CPP::Il2CppObject* predicate) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AnyInteractor", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](predicate);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T CompareCandidates(int indexA, int indexB) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareCandidates", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](indexA, indexB);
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
			template <typename T = void> T DisableAllExcept(BNM::IL2CPP::Il2CppObject* mainInteractor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableAllExcept", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mainInteractor);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EnableAllExcept(BNM::IL2CPP::Il2CppObject* mainInteractor) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableAllExcept", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mainInteractor);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UpdateActiveState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateActiveState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
			template <typename T = void> T InjectAllInteractorGroupBase(void* /*GENERICTYPE*/ interactors) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllInteractorGroupBase", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactors);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectInteractors(void* /*GENERICTYPE*/ interactors) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectInteractors", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactors);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalActiveState(BNM::IL2CPP::Il2CppObject* activeState) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalActiveState", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](activeState);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalCandidateComparer(BNM::IL2CPP::Il2CppObject* candidateComparer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalCandidateComparer", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](candidateComparer);
			}
			
		};
	}
}
