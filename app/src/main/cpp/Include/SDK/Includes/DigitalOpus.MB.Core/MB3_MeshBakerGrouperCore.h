#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_MeshBakerGrouperCore : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_MeshBakerGrouperCore", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.GrouperData */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T d() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("d");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.GrouperData */
				void set_d(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("d");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Collections.Generic.List`1<UnityEngine.Renderer>> */
				template <typename T = void* /*GENERICTYPE*/> T FilterIntoGroups(void* /*GENERICTYPE*/ selection) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FilterIntoGroups", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](selection);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DrawGizmos(BNM::IL2CPP::Il2CppObject* sourceObjectBounds) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawGizmos", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceObjectBounds);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<MB3_MeshBakerCommon> */
				template <typename T = void* /*GENERICTYPE*/> T DoClustering(BNM::IL2CPP::Il2CppObject* tb, BNM::IL2CPP::Il2CppObject* grouper) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoClustering", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tb, grouper);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,System.Collections.Generic.List`1<UnityEngine.Renderer>> */
				template <typename T = void* /*GENERICTYPE*/> T GroupByLightmapIndex(void* /*GENERICTYPE*/ gaws) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GroupByLightmapIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gaws);
				}
				/* @brief Orig Type: MB3_MeshBakerCommon */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T AddMeshBaker(BNM::IL2CPP::Il2CppObject* grouper, BNM::IL2CPP::Il2CppObject* tb, BNM::Structures::Mono::String* key, void* /*GENERICTYPE*/ gaws) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddMeshBaker", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grouper, tb, key, gaws);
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
