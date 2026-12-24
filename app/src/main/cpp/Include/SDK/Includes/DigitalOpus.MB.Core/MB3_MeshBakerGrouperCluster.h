#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_MeshBakerGrouperCluster : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_MeshBakerGrouperCluster", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_AgglomerativeClustering */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T cluster() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cluster");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB3_AgglomerativeClustering */
				void set_cluster(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cluster");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _lastMaxDistBetweenClusters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lastMaxDistBetweenClusters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__lastMaxDistBetweenClusters(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lastMaxDistBetweenClusters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _ObjsExtents() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ObjsExtents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__ObjsExtents(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_ObjsExtents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _minDistBetweenClusters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_minDistBetweenClusters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__minDistBetweenClusters(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_minDistBetweenClusters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB3_AgglomerativeClustering/ClusterNode> */
				template <typename T = void* /*GENERICTYPE*/> T _clustersToDraw() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_clustersToDraw");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB3_AgglomerativeClustering/ClusterNode> */
				void set__clustersToDraw(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_clustersToDraw");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _radii() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_radii");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[] */
				void set__radii(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_radii");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Collections.Generic.List`1<UnityEngine.Renderer>> */
				template <typename T = void* /*GENERICTYPE*/> T FilterIntoGroups(void* /*GENERICTYPE*/ selection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterIntoGroups", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selection);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BuildClusters(void* /*GENERICTYPE*/ gos, BNM::IL2CPP::Il2CppObject* progFunc) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildClusters", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, progFunc);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _BuildListOfClustersToDraw(BNM::IL2CPP::Il2CppObject* progFunc, BNM::IL2CPP::Il2CppObject** smallest, BNM::IL2CPP::Il2CppObject** largest) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_BuildListOfClustersToDraw", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](progFunc, smallest, largest);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DrawGizmos(BNM::IL2CPP::Il2CppObject* sceneObjectBounds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawGizmos", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sceneObjectBounds);
				}
				/* @brief Orig Type: MB3_MeshBakerGrouper/ClusterType */
				template <typename T = int> T GetClusterType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetClusterType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
