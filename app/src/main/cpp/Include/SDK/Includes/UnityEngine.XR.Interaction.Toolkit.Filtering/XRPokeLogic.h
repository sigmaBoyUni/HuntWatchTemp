#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Filtering {
					class XRPokeLogic : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Filtering", "XRPokeLogic", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Single */
						template <typename T = float> T $interactionAxisLength$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$interactionAxisLength$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_$interactionAxisLength$(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$interactionAxisLength$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<UnityEngine.XR.Interaction.Toolkit.Filtering.PokeStateData> */
						template <typename T = void* /*GENERICTYPE*/> T m_PokeStateData() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeStateData");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.Variables.BindableVariable`1<UnityEngine.XR.Interaction.Toolkit.Filtering.PokeStateData> */
						void set_m_PokeStateData(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_PokeStateData");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.Transform */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InitialTransform() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitialTransform");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.Transform */
						void set_m_InitialTransform(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InitialTransform");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.PokeThresholdData */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PokeThresholdData() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PokeThresholdData");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Filtering.PokeThresholdData */
						void set_m_PokeThresholdData(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PokeThresholdData");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T m_SelectEntranceVectorDotThreshold() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectEntranceVectorDotThreshold");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						void set_m_SelectEntranceVectorDotThreshold(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SelectEntranceVectorDotThreshold");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Object,UnityEngine.Vector3> */
						template <typename T = void* /*GENERICTYPE*/> T m_LastHoverEnterLocalPosition() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastHoverEnterLocalPosition");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Object,UnityEngine.Vector3> */
						void set_m_LastHoverEnterLocalPosition(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LastHoverEnterLocalPosition");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Object,UnityEngine.Transform> */
						template <typename T = void* /*GENERICTYPE*/> T m_LastHoveredTransform() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastHoveredTransform");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Object,UnityEngine.Transform> */
						void set_m_LastHoveredTransform(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LastHoveredTransform");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Object,System.Boolean> */
						template <typename T = void* /*GENERICTYPE*/> T m_HoldingHoverCheck() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoldingHoverCheck");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Object,System.Boolean> */
						void set_m_HoldingHoverCheck(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_HoldingHoverCheck");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Transform,Unity.XR.CoreUtils.Collections.HashSetList`1<System.Object>> */
						template <typename T = void* /*GENERICTYPE*/> T m_HoveredInteractorsOnThisTransform() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HoveredInteractorsOnThisTransform");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.Transform,Unity.XR.CoreUtils.Collections.HashSetList`1<System.Object>> */
						void set_m_HoveredInteractorsOnThisTransform(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_HoveredInteractorsOnThisTransform");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Object,System.Single> */
						template <typename T = void* /*GENERICTYPE*/> T m_LastInteractorPressDepth() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastInteractorPressDepth");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Object,System.Single> */
						void set_m_LastInteractorPressDepth(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LastInteractorPressDepth");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> static T k_DepthPercentActivationThreshold() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DepthPercentActivationThreshold");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						static void set_k_DepthPercentActivationThreshold(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_DepthPercentActivationThreshold");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> static T k_SquareVelocityHoverThreshold() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_SquareVelocityHoverThreshold");
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Single */
						static void set_k_SquareVelocityHoverThreshold(float value) {
							static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_SquareVelocityHoverThreshold");
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Single */
						template <typename T = float> T get_interactionAxisLength() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_interactionAxisLength", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_interactionAxisLength(float $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_interactionAxisLength", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
						}
						/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.Variables.IReadOnlyBindableVariable`1<UnityEngine.XR.Interaction.Toolkit.Filtering.PokeStateData> */
						template <typename T = void* /*GENERICTYPE*/> T get_pokeStateData() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pokeStateData", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Initialize(BNM::IL2CPP::Il2CppObject* associatedTransform, BNM::IL2CPP::Il2CppObject* pokeThresholdData, BNM::IL2CPP::Il2CppObject* collider) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](associatedTransform, pokeThresholdData, collider);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T SetPokeDepth(float pokeDepth) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPokeDepth", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pokeDepth);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Dispose() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T MeetsRequirementsForSelectAction(BNM::IL2CPP::Il2CppObject* interactor, BNM::Structures::Unity::Vector3 pokableAttachPosition, BNM::Structures::Unity::Vector3 pokerAttachPosition, float pokeInteractionOffset, BNM::IL2CPP::Il2CppObject* pokedTransform) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MeetsRequirementsForSelectAction", 5);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, pokableAttachPosition, pokerAttachPosition, pokeInteractionOffset, pokedTransform);
						}
						/* @brief Orig Type: UnityEngine.Vector3 */
						template <typename T = BNM::Structures::Unity::Vector3> T ComputeRotatedDepthEvaluationAxis(BNM::IL2CPP::Il2CppObject* associatedTransform, bool isWorldSpace) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeRotatedDepthEvaluationAxis", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](associatedTransform, isWorldSpace);
						}
						/* @brief Orig Type: System.Single */
						template <typename T = float> T ComputeInteractionAxisLength(BNM::IL2CPP::Il2CppObject* bounds) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeInteractionAxisLength", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bounds);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnHoverEntered(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* updatedPose, BNM::IL2CPP::Il2CppObject* pokedTransform) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverEntered", 3);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, updatedPose, pokedTransform);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnHoverExited(BNM::IL2CPP::Il2CppObject* interactor) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverExited", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ResetPokeStateData(BNM::IL2CPP::Il2CppObject* transform) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetPokeStateData", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transform);
						}
						/* @brief Orig Type: UnityEngine.Bounds */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T ComputeBounds(BNM::IL2CPP::Il2CppObject* targetCollider, bool rotateBoundsScale, int targetSpace) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeBounds", 3);
							return __bnm__method__(targetCollider, rotateBoundsScale, targetSpace);
						}
						/* @brief Orig Type: UnityEngine.Bounds */
						template <typename T = BNM::IL2CPP::Il2CppObject*> static T BoundsLocalToWorld(BNM::IL2CPP::Il2CppObject* targetBounds, BNM::IL2CPP::Il2CppObject* targetTransform, bool rotateBoundsScale) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BoundsLocalToWorld", 3);
							return __bnm__method__(targetBounds, targetTransform, rotateBoundsScale);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T DrawGizmos() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawGizmos", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						
					};
				}
			}
		}
	}
}
