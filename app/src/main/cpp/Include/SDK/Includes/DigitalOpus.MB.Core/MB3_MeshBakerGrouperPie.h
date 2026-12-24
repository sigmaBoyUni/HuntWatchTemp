#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_MeshBakerGrouperPie : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_MeshBakerGrouperPie", BNM::Image("MeshBakerCore.dll"));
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
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MaxIndexInVector3(BNM::Structures::Unity::Vector3 v) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxIndexInVector3", 1);
					return __bnm__method__(v);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DrawCircle(BNM::Structures::Unity::Vector3 axis, BNM::Structures::Unity::Vector3 center, float radius, int subdiv) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawCircle", 4);
					return __bnm__method__(axis, center, radius, subdiv);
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
