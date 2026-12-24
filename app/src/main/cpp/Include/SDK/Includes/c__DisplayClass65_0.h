#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass65_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass65_0", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T contains() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contains");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_contains(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("contains");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.GraphNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T node() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("node");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.GraphNode */
		void set_node(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("node");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ContainsConnectionb__0(BNM::IL2CPP::Il2CppObject* neighbour) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<ContainsConnection>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](neighbour);
		}
		
	};
}
