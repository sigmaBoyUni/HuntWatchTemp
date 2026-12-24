#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class NodeLink3Node : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "NodeLink3Node", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.NodeLink3 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T link() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("link");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.NodeLink3 */
		void set_link(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("link");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T portalA() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("portalA");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_portalA(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("portalA");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T portalB() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("portalB");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_portalB(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("portalB");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T GetPortal(BNM::IL2CPP::Il2CppObject* other, void* /*GENERICTYPE*/ left, void* /*GENERICTYPE*/ right, bool backwards) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPortal", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other, left, right, backwards);
		}
		/* @brief Orig Type: Pathfinding.GraphNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetOther(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOther", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a);
		}
		/* @brief Orig Type: Pathfinding.GraphNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetOtherInternal(BNM::IL2CPP::Il2CppObject* a) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOtherInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a);
		}
		
	};
}
