#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class ABPathEndingCondition : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "ABPathEndingCondition", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.ABPath */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T abPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("abPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.ABPath */
		void set_abPath(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("abPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T TargetFound(BNM::IL2CPP::Il2CppObject* node) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TargetFound", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](node);
		}
		
	};
}
