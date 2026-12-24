#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Filtering {
					class XRTargetFilter : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Filtering", "XRTargetFilter", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Filtering.XRTargetEvaluator>> */
						template <typename T = void* /*GENERICTYPE*/> static T s_EvaluatorListPool() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EvaluatorListPool");
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Filtering.XRTargetEvaluator>> */
						static void set_s_EvaluatorListPool(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_EvaluatorListPool");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,System.Single> */
						template <typename T = void* /*GENERICTYPE*/> static T s_InteractableFinalScoreMap() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InteractableFinalScoreMap");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRInteractable,System.Single> */
						static void set_s_InteractableFinalScoreMap(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_InteractableFinalScoreMap");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Comparison`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
						template <typename T = void* /*GENERICTYPE*/> static T s_InteractableScoreComparison() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_InteractableScoreComparison");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Comparison`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractable> */
						static void set_s_InteractableScoreComparison(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_InteractableScoreComparison");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor> */
						template <typename T = void* /*GENERICTYPE*/> T m_LinkedInteractors() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LinkedInteractors");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor> */
						void set_m_LinkedInteractors(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LinkedInteractors");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Filtering.XRTargetEvaluator> */
						template <typename T = void* /*GENERICTYPE*/> T m_Evaluators() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Evaluators");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Filtering.XRTargetEvaluator> */
						void set_m_Evaluators(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Evaluators");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_IsAwake() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsAwake");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_IsAwake(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsAwake");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T $isProcessing$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$isProcessing$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_$isProcessing$(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$isProcessing$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor> */
						template <typename T = void* /*GENERICTYPE*/> T interactorLinked() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interactorLinked");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor> */
						void set_interactorLinked(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("interactorLinked");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor> */
						template <typename T = void* /*GENERICTYPE*/> T interactorUnlinked() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("interactorUnlinked");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Action`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor> */
						void set_interactorUnlinked(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("interactorUnlinked");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> static T InteractableScoreDescendingComparison(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InteractableScoreDescendingComparison", 2);
							return __bnm__method__(x, y);
						}
						/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRInteractor> */
						template <typename T = void* /*GENERICTYPE*/> T get_linkedInteractors() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_linkedInteractors", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Filtering.XRTargetEvaluator> */
						template <typename T = void* /*GENERICTYPE*/> T get_evaluators() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_evaluators", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T get_evaluatorCount() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_evaluatorCount", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_isProcessing() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isProcessing", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_isProcessing(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isProcessing", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_interactorLinked(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_interactorLinked", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_interactorLinked(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_interactorLinked", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T add_interactorUnlinked(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_interactorUnlinked", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T remove_interactorUnlinked(void* /*GENERICTYPE*/ $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_interactorUnlinked", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_canProcess() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_canProcess", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Awake() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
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
						template <typename T = void> T Reset() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T RegisterEvaluatorHandlers(BNM::IL2CPP::Il2CppObject* evaluator) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterEvaluatorHandlers", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evaluator);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UnregisterEvaluatorHandlers(BNM::IL2CPP::Il2CppObject* evaluator) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterEvaluatorHandlers", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evaluator);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T GetLinkedInteractors(void* /*GENERICTYPE*/ results) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLinkedInteractors", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T GetEvaluators(void* /*GENERICTYPE*/ results) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvaluators", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
						}
						/* @brief Orig Type: System.Collections.IEnumerator */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<UnityEngine.XR.Interaction.Toolkit.Filtering.XRTargetEvaluator> */
						template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.XRTargetEvaluator */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEvaluatorAt(int index) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvaluatorAt", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.XRTargetEvaluator */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEvaluator(BNM::MonoType* type) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvaluator", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type);
						}
						/* @brief Orig Type: T */
						template <typename T = void*> T GetEvaluator_1() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEvaluator", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T GetEnabledEvaluators(void* /*GENERICTYPE*/ results) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnabledEvaluators", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.XRTargetEvaluator */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T AddEvaluator(BNM::MonoType* evaluatorType) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEvaluator", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evaluatorType);
						}
						/* @brief Orig Type: T */
						template <typename T = void*> T AddEvaluator_1() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddEvaluator", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T RemoveEvaluatorAt(int index) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveEvaluatorAt", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T RemoveEvaluator(BNM::IL2CPP::Il2CppObject* evaluator) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveEvaluator", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evaluator);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T MoveEvaluatorTo(BNM::IL2CPP::Il2CppObject* evaluator, int newIndex) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveEvaluatorTo", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evaluator, newIndex);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Link(BNM::IL2CPP::Il2CppObject* interactor) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Link", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Unlink(BNM::IL2CPP::Il2CppObject* interactor) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unlink", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Process(BNM::IL2CPP::Il2CppObject* interactor, void* /*GENERICTYPE*/ targets, void* /*GENERICTYPE*/ results) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, targets, results);
						}
						
					};
				}
			}
		}
	}
}
