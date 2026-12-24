#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class LayerGridGraphUpdate : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "LayerGridGraphUpdate", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T recalculateNodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("recalculateNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_recalculateNodes(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("recalculateNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T preserveExistingNodes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("preserveExistingNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_preserveExistingNodes(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("preserveExistingNodes");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
