#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class XPath : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "XPath", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.PathEndingCondition */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T endingCondition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endingCondition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.PathEndingCondition */
		void set_endingCondition(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("endingCondition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Pathfinding.XPath */
		template <typename T = Pathfinding::XPath*> static T Construct(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject* callback) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Construct", 3);
			return __bnm__method__(start, end, callback);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Reset() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EndPointGridGraphSpecialCase(BNM::IL2CPP::Il2CppObject* endNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndPointGridGraphSpecialCase", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](endNode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CompletePathIfStartIsValidTarget() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompletePathIfStartIsValidTarget", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ChangeEndNode(BNM::IL2CPP::Il2CppObject* target) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeEndNode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](target);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalculateStep(int64_t targetTick) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateStep", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetTick);
		}
		
	};
}
