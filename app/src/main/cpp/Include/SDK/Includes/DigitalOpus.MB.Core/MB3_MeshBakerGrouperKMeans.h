#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_MeshBakerGrouperKMeans : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_MeshBakerGrouperKMeans", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T numClusters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("numClusters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_numClusters(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("numClusters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T clusterCenters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clusterCenters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3[] */
				void set_clusterCenters(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("clusterCenters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T clusterSizes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clusterSizes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[] */
				void set_clusterSizes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("clusterSizes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Collections.Generic.List`1<UnityEngine.Renderer>> */
				template <typename T = void* /*GENERICTYPE*/> T FilterIntoGroups(void* /*GENERICTYPE*/ selection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterIntoGroups", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selection);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DrawGizmos(BNM::IL2CPP::Il2CppObject* sceneObjectBounds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawGizmos", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sceneObjectBounds);
				}
				
			};
		}
	}
}
