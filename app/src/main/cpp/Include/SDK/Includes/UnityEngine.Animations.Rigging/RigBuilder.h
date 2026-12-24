#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class RigBuilder : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "RigBuilder", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Animations.Rigging.RigLayer> */
				template <typename T = void* /*GENERICTYPE*/> T m_RigLayers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RigLayers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Animations.Rigging.RigLayer> */
				void set_m_RigLayers(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RigLayers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.IRigLayer[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_RuntimeRigLayers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RuntimeRigLayers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Animations.Rigging.IRigLayer[] */
				void set_m_RuntimeRigLayers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_RuntimeRigLayers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.SyncSceneToStreamLayer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SyncSceneToStreamLayer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SyncSceneToStreamLayer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Animations.Rigging.SyncSceneToStreamLayer */
				void set_m_SyncSceneToStreamLayer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SyncSceneToStreamLayer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Animations.Rigging.RigEffectorData> */
				template <typename T = void* /*GENERICTYPE*/> T m_Effectors() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Effectors");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Animations.Rigging.RigEffectorData> */
				void set_m_Effectors(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Effectors");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.RigBuilder/OnAddRigBuilderCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T onAddRigBuilder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onAddRigBuilder");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Animations.Rigging.RigBuilder/OnAddRigBuilderCallback */
				static void set_onAddRigBuilder(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onAddRigBuilder");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.RigBuilder/OnRemoveRigBuilderCallback */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T onRemoveRigBuilder() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onRemoveRigBuilder");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Animations.Rigging.RigBuilder/OnRemoveRigBuilderCallback */
				static void set_onRemoveRigBuilder(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onRemoveRigBuilder");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Playables.PlayableGraph */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $graph$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$graph$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Playables.PlayableGraph */
				void set_$graph$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$graph$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				template <typename T = void> T Update() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Build() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Build", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Clear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StartPreview() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartPreview", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T StopPreview() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopPreview", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdatePreviewGraph(BNM::IL2CPP::Il2CppObject* graph) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdatePreviewGraph", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graph);
				}
				/* @brief Orig Type: UnityEngine.Playables.Playable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BuildPreviewGraph(BNM::IL2CPP::Il2CppObject* graph, BNM::IL2CPP::Il2CppObject* inputPlayable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildPreviewGraph", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](graph, inputPlayable);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Animations.Rigging.RigLayer> */
				template <typename T = void* /*GENERICTYPE*/> T get_layers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_layers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_layers(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_layers", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.SyncSceneToStreamLayer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_syncSceneToStreamLayer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_syncSceneToStreamLayer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_syncSceneToStreamLayer(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_syncSceneToStreamLayer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Playables.PlayableGraph */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_graph() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_graph", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_graph(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_graph", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
