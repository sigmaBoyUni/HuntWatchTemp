#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class EndingConditionDistance : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "EndingConditionDistance", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T maxGScore() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxGScore");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_maxGScore(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxGScore");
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
